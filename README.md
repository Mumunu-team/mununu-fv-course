# Formal verification of hardware — a course built on mununu

A hands-on course in formal verification of digital hardware. It uses [mununu](https://github.com/Mumunu-team) as its main tool and, where mununu does not do the job, a named open-source tool (Verilator, SymbiYosys and others), with each result labelled as that tool's.

> **Status: in preparation.** Four of 27 classes are published. The labs run in a container image that you build once from this repository; it fixes mununu at version 0.5.12. See [SETUP.md](SETUP.md).

## Who it is for

Design and verification engineers who know RTL and simulation and want to use formal verification in their own work. No previous formal experience is assumed in Block 1.

## What you will be able to do

1. **Get a verdict and read it.** Run the tool on an RTL block with a bound SVA checker and explain every field of the report, including why the tool abstained when it did.
2. **Write properties from intent.** Derive asserts, assumes and covers from a specification, and triage a failure as a wrong environment, a wrong design, a wrong property or a wrong intent.
3. **Show that a proof is not empty.** Detect over-constraint and vacuity, and measure whether the properties would catch a change in the design.
4. **Choose and justify an abstraction,** and say whether the verdict transfers to the design.
5. **Verify beyond linear-time safety:** liveness under fairness, and recoverability.
6. **State the boundary.** Say what was not verified and hand each gap to a named tool.
7. **Advanced block:** mu-calculus properties, 3-valued abstraction and refinement, controller synthesis.

## Structure

| Block | Classes | Format |
|---|---|---|
| 1. Essentials | 1 to 8 | On-demand videos, about 12 hours |
| 2. Practitioner | 9 to 19 | Instructor-led, 5 days |
| 3. Advanced | 20 to 24 | Instructor-led, 2 days |
| 4. Developer track | 25 and 26 | Instructor-led, 1.5 days |
| 5. Capstone | 27 | 2 to 3 weeks, part-time |

### Block 1 — Essentials

| # | Class | Slides | Lab |
|---|---|---|---|
| 1 | Why formal | [English](slides/class01.en.pdf) · [Español](slides/class01.es.pdf) | — |
| 2 | First verdict | [English](slides/class02.en.pdf) · [Español](slides/class02.es.pdf) | [labs/class02](labs/class02/) |
| 3 | Reading the report | [English](slides/class03.en.pdf) · [Español](slides/class03.es.pdf) | [labs/class03](labs/class03/) |
| 4 | Plan and environment | [English](slides/class04.en.pdf) · [Español](slides/class04.es.pdf) | [labs/class04](labs/class04/) |
| 5 | The proof that proved nothing | in preparation | |
| 6 | Safety and liveness | in preparation | |
| 7 | Starvation in the arbiter | in preparation | |
| 8 | Handover and limits | in preparation | |

## How the classes work

- Every class has slides in English and Spanish. The videos follow the slides.
- Labs are self-checked: each lab folder has the expected output of every run.
- A bug that the course planted in a design is announced as planted. A real bug is named with its repository and its public record.
- Every tool output shown on a slide comes from a run; the slide or the lab says with which version.
- Each quiz shows its questions first. Pause, answer, then read the solutions.

## Repository layout

```
slides/     classNN.en.pdf, classNN.es.pdf
labs/       classNN/   design files, checkers, expected outputs, a README
Dockerfile  the course image: mununu 0.5.12 and the open-source tools, all at fixed versions
SETUP.md    how to build the image and test it
check.sh    reruns every lab run in the image and compares with the expected outputs
```

## Licence

No licence has been chosen yet for the course material. Until one is stated here, all rights are reserved by the author. mununu itself is licensed separately; see [SETUP.md](SETUP.md).

## Author

Mariano Cerrutti.
