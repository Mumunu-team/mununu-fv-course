# Class 3 lab — answers

## A

1. `model: 2 state register(s)` and `reset-gated (pinned inactive): rst_ni=1`.
2. `reg_slice_chk.sv:12`.
3. `reg_slice.sv:5-6, 9-10, 16, 18, 21`.
4. The exact engine: the `portfolio` note ends with `ran:exact-symbolic, decided-by:exact-symbolic=3`, and the `abstraction-posture` note says "Exact-symbolic model checking — no abstraction".

## B

| W | Verdict | Trace | Exit code |
|---|---|---|---|
| 8 | VIOLATED | 128 steps, from `q_o=0` to `q_o=128` | 2 |
| 20 | VIOLATED | none printed | 2 |
| 200 | UNKNOWN | — | 0 |

- **W=20:** in the notes, `[witness-unavailable]`, which names the property and says "no counterexample path shipped" and "A VIOLATED without a path is still a VIOLATED". Its "within 60 cycles" is the depth of the tool's last search for a path; the shortest path here is 2^19 = 524,288 cycles.
- **W=200:** the reason line under the row, `bottom-reason [budget-expired] determinism=host-dependent`, suggests more time and warns that another machine may decide it. The scope note `[skip-over-cap-reason]` says the exact engine did not run because the property needs 201 register and input bits, more than its 192-bit cap, and suggests reducing the registers, for example by counter abstraction. More time does not help here: the top bit is set only after 2^199 enabled cycles.
- **One sentence:** the truth did not change (the property is false at every width); what the tool could decide and show did.

### A trace you can replay

`cnt_start.sv`: VIOLATED, exit code 2, four steps (`q_o` = 524285, 524286, 524287, 524288), and `replay: match — 0 of 4 checks disagree`. `a_step` and `a_hold` hold on `cnt.sv` at W=20 and at W=200.

- **Which design:** the second one, `cnt_start.sv`, whose reset value is 524,285. It is not a trace of `cnt.sv`.
- **What proves it:** not the short trace. The tool checked the step lemmas on `cnt.sv`: with enable the value goes up by one, without it the value stays. The RTL resets `q_o` to zero (read in `cnt.sv`), and the checker has no assumes, so `en_i` is free. From these the counter reaches every value from zero, 524,288 included. That last step is an induction on the value, done on paper; no tool checked it. The induction proves the failure; the short trace shows its last four steps and gives the designer something to replay.
- **Why W=8 is weaker:** W=8 is another design. It shows the same shape of failure, and that it carries over to W=20 is an argument by similarity. The near start plus the lemmas is an argument about the W=20 design itself.

A sentence for this result:

> `a_never_top` is violated on `cnt` at W=20 (exact engine, mununu 0.5.11, no trace printed: the shortest is 524,288 cycles). On a copy that resets to 524,285 the tool gives a 4-step trace, replayed in Verilator. That the original reaches 524,285 follows from `a_step` and `a_hold`, proven on the original, its reset to zero, and an induction done by hand.

### W=200, one engine at a time

| Step | Method | Design | Answer | Exit code |
|---|---|---|---|---|
| recorded | default, several engines | original | UNKNOWN, `budget-expired` | 0 |
| 6 | exact engine alone | original | `skipped`: 201 bits, over the 192-bit cap | 0 |
| 7 | bounded search, 20 steps | original | `"outcome": "unknown"`: no failure within 20 steps | 0 |
| 8 | bounded search, 20 steps | second design | `"outcome": "violated"`, `"bmc_depth": 5`, by `native-bmc` | 2 |

- **Three reasons:** out of time (try another method; more time does not help when the failure is 2^199 steps away); too many bits (try an engine without that limit, or a smaller model); looked 20 steps (a larger bound, if the failure could be near; here it is not).
- **`--bmc-k 1000`:** no. Only a bound of 2^199 would, and no search gets there. A bounded unknown does give you one claim, "no failure within the bound from reset", and nothing about the next step.
- **Step 8:** of the second design, the one that resets three steps before the target. For the original you still need what part B built: the step lemmas, which hold on the original at W=200, the reset to zero, and the induction by hand. Step 8 then shows the last steps with a tool, on a model made by hand (the wrapper and the Yosys lift), which is part of what you report.

A sentence for W=200:

> `a_never_top` on `cnt` at W=200 is not decided by mununu 0.5.11 with its default run (unknown, budget), with the exact engine alone (skipped, 201 bits over a 192-bit cap), or with a bounded search of 20 steps (unknown). `a_step` and `a_hold` hold at W=200; by hand, from them and the reset to zero, the top bit is set after 2^199 enabled cycles. On a copy that resets three steps before, lifted by hand with Yosys through a wrapper, mununu's bounded search reports violated at depth 5.

## C

`a_data_stable` was decided by `explicit`; `a_valid_held`, `c_transfer` and `c_waiting` by `exact-symbolic`. The note is `[skip-over-cap-reason]`: for `a_data_stable` "the exact cone is 195 register+input bits (> the 192-bit cap)", so the exact engine skipped it and a later engine decided it. The `abstraction-posture` note says three engines ran and that the posture is per engine.

## D

**Sentence 1 overclaims.** `a_never_200` was proven at W=7 only. At W=8 it is violated. Rewritten:

> `a_never_200` holds on `cnt` at W=7, reset held inactive after reset, no assumptions; cover `c_counts` reached; decided by the exact engine, mununu 0.5.11. At W=8 the same property is violated.

**Sentence 2 is fine.** It names the property, the verdict, the design and parameter value, the model limits, the trace and its replay, the engine and the tool version.

**Sentence 3 overclaims.** The run was unknown; "found no failure" reads as a pass, and exit code 0 does not mean one. Rewritten:

> `a_never_top` on `cnt` at W=200 is unknown: the exact engine did not run (201 bits, over its 192-bit cap) and the other engines ran out of their time budget after about a minute on a laptop; mununu 0.5.11. By arithmetic the property is false (the top bit is set after 2^199 enabled cycles); at W=8 the tool shows the violation with a 128-step trace.

**Model sentences of your own:**

- Holds: "`a_valid_held` holds on `reg_slice` (fixed) at W=8, reset held inactive after reset, no assumptions; covers reached: 2 of 2; decided by the exact engine, mununu 0.5.11."
- Violated: "`a_never_top` is violated on `cnt` at W=8, reset held inactive after reset, no assumptions; a 128-step trace from reset, not replayed in simulation; decided by the exact engine, mununu 0.5.11."
- Unknown: as the rewritten sentence 3.

A sentence is complete when a colleague could rerun the result from it.
