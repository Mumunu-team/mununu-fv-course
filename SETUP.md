# Setup

> **Status: the course image is not published yet.** This page describes how the labs will run once it is. Until then you can read the slides and the lab files, and compare with the expected outputs in each lab folder.

## What you need

- Docker (Docker Desktop on macOS and Windows, Docker Engine on Linux).
- A terminal.

Nothing else is installed on your machine. mununu, Verilator, Yosys, SymbiYosys and GTKWave are inside the course image.

## The wrapper script

Each lab folder has a small script, `./mununu`, that runs mununu from the course image on the files in that folder:

```sh
cd labs/class02
./mununu --version
```

If a version is printed, the setup works. This is the smoke test the classes start with.

The script reads three optional environment variables:

| Variable | Meaning | Default |
|---|---|---|
| `COURSE_IMAGE` | the container image | the course image |
| `MUNUNU_BIN` | the mununu binary inside the image | `mununu` |
| `COURSE_DOCKER_ARGS` | extra arguments for `docker run` | none |

## The mununu licence

mununu runs for a 30-day evaluation period without a licence file and says so when it starts. How course participants are licensed beyond that has not been announced yet.

## Tool versions the published classes were built with

| Tool | Version |
|---|---|
| mununu | 0.5.11 |
| Verilator | 5.051 |
