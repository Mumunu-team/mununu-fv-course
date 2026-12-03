# syntax=docker/dockerfile:1
# The course image: mununu at one fixed version, plus the open-source SystemVerilog tools the
# classes name (Yosys with the slang reader, Verilator, SymbiYosys, slang).
#
#   docker build -t mununu-fv-course:0.5.11 .
#
# Every download is pinned by version and checked against its sha256 before it is unpacked, so
# two builds of this file give the same tools. To move the course to another mununu version,
# change MUNUNU_VERSION and MUNUNU_SHA256 together, rebuild, and run ./check.sh.
#
# linux/amd64 only: the tool suite below is taken as its x86-64 build. On an Apple-silicon Mac
# Docker runs the image under emulation, which is slower but gives the same results.
FROM --platform=linux/amd64 debian:trixie-slim

# mununu, from its public release. The archive carries the binary and the Z3 library beside it.
ARG MUNUNU_VERSION=0.5.11
ARG MUNUNU_SHA256=0be92b5f4c6edb649bf005c4cdf1cc963a69d6b786bd8762cd7dc2155effe858
# The tool suite: one release of YosysHQ's oss-cad-suite.
ARG OSS_CAD_SUITE_TAG=2026-08-24
ARG OSS_CAD_SUITE_DATE=20260824
ARG OSS_CAD_SUITE_SHA256=9d7f79975ef624e1119fc9690fd9b9839b67026925aff3e2a1192d861b8dbb7c
ARG VERILATOR_VERSION=5.051

# g++, make, perl and python3: replaying a counterexample builds the Verilator model at run
# time, and Verilator's build steps call all four.
RUN apt-get update && apt-get install -y --no-install-recommends \
        ca-certificates curl g++ make perl python3 \
    && rm -rf /var/lib/apt/lists/*

RUN curl -fsSL -o /tmp/oss-cad-suite.tgz \
      "https://github.com/YosysHQ/oss-cad-suite-build/releases/download/${OSS_CAD_SUITE_TAG}/oss-cad-suite-linux-x64-${OSS_CAD_SUITE_DATE}.tgz" \
    && echo "${OSS_CAD_SUITE_SHA256}  /tmp/oss-cad-suite.tgz" | sha256sum -c - \
    && tar xzf /tmp/oss-cad-suite.tgz -C /opt \
    && rm /tmp/oss-cad-suite.tgz

RUN curl -fsSL -o /tmp/mununu.tar.gz \
      "https://github.com/Mumunu-team/mununu/releases/download/v${MUNUNU_VERSION}/mununu-v${MUNUNU_VERSION}-x86_64-unknown-linux-gnu.tar.gz" \
    && echo "${MUNUNU_SHA256}  /tmp/mununu.tar.gz" | sha256sum -c - \
    && mkdir -p /opt/mununu \
    && tar xzf /tmp/mununu.tar.gz -C /opt/mununu --strip-components=1 \
    && rm /tmp/mununu.tar.gz

# The suite's binaries find their own libraries, so only PATH is extended.
ENV PATH="/opt/mununu:/opt/oss-cad-suite/bin:${PATH}"

# The build fails here if a tool is missing or is not the version this file says.
RUN set -e; \
    mununu --version; verilator --version; yosys -V; slang --version; \
    mununu --version    | grep -q "${MUNUNU_VERSION}"; \
    verilator --version | grep -q "^Verilator ${VERILATOR_VERSION} "; \
    test -f /opt/oss-cad-suite/share/yosys/plugins/slang.so; \
    command -v sby python3 g++ make perl >/dev/null; \
    rm -rf /root/.mununu

LABEL org.opencontainers.image.title="mununu-fv-course" \
      org.opencontainers.image.source="https://github.com/Mumunu-team/mununu-fv-course" \
      io.github.mumunu-team.mununu.version="${MUNUNU_VERSION}" \
      io.github.mumunu-team.oss-cad-suite.tag="${OSS_CAD_SUITE_TAG}" \
      io.github.mumunu-team.verilator.version="${VERILATOR_VERSION}"

WORKDIR /work
ENTRYPOINT ["mununu"]
