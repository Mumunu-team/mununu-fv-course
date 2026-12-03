# Setup

The course runs every tool from one container image that you build once from the [`Dockerfile`](Dockerfile) in this repository. You do not install mununu or any other verification tool on your machine.

## What you need

- Docker (Docker Desktop on macOS and Windows, Docker Engine on Linux).
- A terminal, and `git` to clone this repository.
- About 6 GB of free disk and a network connection for the build. The finished image is about 4 GB.

On Windows, use a WSL 2 terminal: the wrapper script is a shell script.

## 1. Build the image, once

From the top folder of the repository:

```sh
docker build -t mununu-fv-course:0.5.11 .
```

The build downloads mununu and the open-source tools, checks each download against a recorded checksum, and fails if a tool is not the version below. It took about seven minutes on the laptop where the course was written, most of it one large download and its unpacking.

## 2. Smoke test

```sh
cd labs/class02
./mununu --version
```

Expected:

```
mununu 0.5.11 (7a3b6ed)
```

If a version is printed, the setup works. This is the smoke test the classes start with.

## 3. Optional: check your setup against the recorded results

```sh
./check.sh
```

This reruns every lab run in the image and compares the verdicts with the recorded outputs in each lab's `expected/` folder. Every line should start with `ok`.

## The versions are fixed

| Tool | Version | Where it comes from |
|---|---|---|
| mununu | 0.5.11 | its public release archive |
| Verilator | 5.051 | oss-cad-suite 2026-08-24 |
| Yosys, the slang reader, SymbiYosys, slang | as shipped in the suite | oss-cad-suite 2026-08-24 |

The slides, the lab instructions and the recorded outputs were all produced with these versions. The course moves to a newer mununu by changing the version in the `Dockerfile` and rerunning `./check.sh`; until that is done and the recorded outputs are updated, use the version above.

The image is built for x86-64. On an Apple-silicon Mac, Docker runs it under emulation: the results are the same and the runs are slower.

## The wrapper script

Each lab folder has a small script, `./mununu`, that runs mununu from the course image on the files in that folder, and `./verilator`, which does the same for Verilator. If the image has not been built, it says so and prints the build command.

It reads three optional environment variables:

| Variable | Meaning | Default |
|---|---|---|
| `COURSE_IMAGE` | the container image | `mununu-fv-course:0.5.11` |
| `MUNUNU_BIN` | the program to run inside the image (`sby`, `verilator`, `slang`) | `mununu` |
| `COURSE_DOCKER_ARGS` | extra arguments for `docker run` | none |

On Linux, files the tool writes into the lab folder (a replay testbench, for example) belong to root. To have them belong to you, set `COURSE_DOCKER_ARGS="--user $(id -u):$(id -g) -e HOME=/tmp"`.

## Waveforms

A replay (`--emit-testbench <folder> --replay`) writes two files into `<folder>/<property name>/`: `replay.vcd`, the simulation, and `replay.gtkw`, a GTKWave view that selects the clock, the inputs and the registers of the trace. Open them on your own machine, from that folder:

```sh
cd out/tb/a_valid_held
gtkwave replay.vcd replay.gtkw
```

Open them from that folder, because the view file names `replay.vcd` without a path.

The container has no display, so the viewer runs on your machine and not in the image. GTKWave is free: on Debian or Ubuntu, `sudo apt install gtkwave`; for macOS and Windows see <https://gtkwave.github.io/gtkwave/>. Any other viewer that reads VCD files works too; it will not read the `.gtkw` view, so add the signals by hand.

## The mununu licence

mununu is licensed separately from the course material; its licence texts are in the image under `/opt/mununu`. Without a licence file it runs for a 30-day evaluation period and says so when it starts (`--quiet` hides the line). How course participants are licensed beyond that has not been announced yet.
