# Class 3 lab — Reading the report

Two designs written for the course:

- `slice/`: the register slice of class 2, in its planted version (planted bug 1, **planted by the course**) and its fixed version, with the checkers of class 2.
- `counter/`: `cnt`, a W-bit counter with an enable. Nothing in it is a bug. It was built to show what the tool cannot decide.

| Path | What it is |
|---|---|
| `slice/planted_valid/`, `slice/fixed/` | The register slice, planted and fixed. |
| `slice/checker/` | `reg_slice_chk.sv` (class 2's handed-out checker) and `reg_slice_chk_solution.sv` (class 2's Lab B checker, with `a_data_stable`). |
| `slice/unreached/`, `slice/skipped/` | Two checkers used for the exit-code table of the slides: one with a cover that cannot be reached, one whose port names do not match the design. |
| `counter/cnt.sv` | The counter. |
| `counter/cnt_top_chk.sv` | `a_never_top`: the top bit is never set. |
| `counter/cnt_200_chk.sv` | `a_never_200`: the counter never equals 200. |
| `counter/cnt_start.sv` | A **second design**: the counter with its reset value moved to three steps before the top bit is set (W=20, GAP=3). Used to get a short trace. |
| `counter/cnt_start_chk.sv` | `a_never_top` alone, for `cnt_start.sv`. |
| `counter/cnt_step_chk.sv` | The step lemmas `a_step` and `a_hold`: how the counter moves from any value. |
| `counter/cnt_bmc.sv` | A wrapper for the bounded search: it drives the reset and states `a_never_top` as an immediate assertion. |
| `counter/lift_cnt.ys`, `counter/lift_cnt_start.ys` | Yosys scripts that turn the wrapper, with the original counter or with the second design, at W=200, into a BTOR2 model. |
| `statements.md` | Lab D: three status sentences to review. |
| `solution/answers.md` | Answers to every part. Open it after you have written yours. |
| `expected/` | The recorded output of every run. |
| `mununu`, `verilator`, `yosys` | The three scripts that run the tools from the course image. |

See [SETUP.md](../../SETUP.md) for the tools. All commands are run from this folder.

## A. The whole report (5 minutes)

```sh
./mununu sv verify-auto slice/planted_valid/reg_slice.sv \
    --source slice/checker/reg_slice_chk.sv --top reg_slice --quiet
```

Do not shorten the output. Find and write down:

1. the model line and the reset line;
2. the file and line where `a_valid_held` was written;
3. the design lines the property depends on (`involves`);
4. which engine decided, and which note says so.

## B. One property, three widths, a short trace, and one engine at a time (25 minutes)

The property is `a_never_top`, "the top bit is never set". It is false at every width: after 2^(W-1) enabled cycles the top bit is set.

**Before each of the three, write down the verdict you expect, and whether you expect a trace.**

1. W=8. Run it (about two seconds) and read the exit code:
   ```sh
   ./mununu sv verify-auto counter/cnt.sv --source counter/cnt_top_chk.sv \
       --top cnt --quiet --param W=8
   echo $?
   ```
2. W=20. **Read the recorded output** `expected/counter_top_w20.txt`. Its exit code was 2.
3. W=200. **Read the recorded output** `expected/counter_top_w200.txt`. Its exit code was 0.

Running W=20 and W=200 yourself is optional: replace `W=8` in the command. Each took about a minute to a minute and a half on the laptop where the course was written. The W=200 result depends on the machine: yours may decide it. If it does, that is not an error; say so in your sentence in part D.

For each width record the verdict, the length of the trace and the exit code. Then answer:

- At W=20, where does the report say why there is no trace?
- At W=200, which two notes explain the unknown, and what does each suggest?
- In one sentence: what changed between the three runs, and what did not?

### A trace you can replay

At W=20 the shortest counterexample is 2^19 = 524,288 cycles long, so there is no short trace of `cnt.sv` to print. (The "60" in the note is how far the tool's last search for a path went, not a fact about the design.)

4. Run the second design, which starts three steps before the target, and replay its trace in the simulator:
   ```sh
   ./mununu sv verify-auto counter/cnt_start.sv --source counter/cnt_start_chk.sv \
       --top cnt --quiet --emit-testbench out/tb --replay
   ```
   To see the waveform: `cd out/tb/a_never_top; gtkwave replay.vcd replay.gtkw` (on your machine, see SETUP.md).
5. Check the step lemmas on the **original** counter, at both widths (one to two seconds each):
   ```sh
   ./mununu sv verify-auto counter/cnt.sv --source counter/cnt_step_chk.sv \
       --top cnt --quiet --param W=20
   ./mununu sv verify-auto counter/cnt.sv --source counter/cnt_step_chk.sv \
       --top cnt --quiet --param W=200
   ```

Then answer:

- The 4-step trace is a trace of which design?
- What proves that the original counter reaches 524,288: the short trace, or something else? Which part did a tool check, and which part did you do yourself?
- Why is "it fails at W=8" a weaker statement about W=20 than the one you have just built?

The step lemmas hold at W=200 too, so the argument by hand stands at that width. What the tools say there is the next part.

The values W=20 and GAP=3 are the defaults written in `cnt_start.sv`. Leave them there: in mununu 0.5.11 the replay did not build when they were given with `--param` instead.

### W=200, one engine at a time

The default command runs several engines. Here you pick one.

6. The exact engine alone, on the original counter (a few seconds):
   ```sh
   ./mununu sv verify-auto counter/cnt.sv --source counter/cnt_top_chk.sv \
       --top cnt --quiet --param W=200 --engine exact-symbolic
   echo $?
   ```
Steps 7 and 8 are **optional**. They use two prepared scripts and a prepared wrapper; run them as they are and do not edit them. If you skip them, read the recorded outputs `expected/counter_bmc_w200.txt` and `expected/counter_start_bmc_w200.txt`.

7. A bounded search (BMC) of 20 steps, on the original counter. The first line makes the model `cnt_w200.btor2`; the second searches it:
   ```sh
   ./yosys -q -s counter/lift_cnt.ys
   ./mununu btor2 verify cnt_w200.btor2 --quiet --bmc-only --bmc-k 20
   echo $?
   ```
8. The same bounded search on the second design, the one that starts three steps before the target:
   ```sh
   ./yosys -q -s counter/lift_cnt_start.ys
   ./mununu btor2 verify cnt_start_w200.btor2 --quiet --bmc-only --bmc-k 20
   echo $?
   ```

`btor2 verify` reads a lower-level model than `sv verify-auto`, and it reads immediate assertions. That is why there is a wrapper, `counter/cnt_bmc.sv`: open it and check that its assertion says the same as `a_never_top`. Steps 7 and 8 are therefore on **another model** than the rest of this lab: the property is restated by hand, the model is made by Yosys and not by mununu's own lift, and the wrapper drives the reset for one cycle where `sv verify-auto` holds it inactive. The intent is the same; nobody checked that the two statements are equivalent. How the model is made is class 10; today you only run it.

The depth 5 of step 8 is one reset cycle followed by the four states of the short trace (three enabled steps).

**Do not use `mununu sv verify-bad` in 0.5.11.** It looks like the one-command form of steps 7 and 8, but in this version it answers `holds` when it found no assertion to check, including on a false one. This is known to the tool's maintainers and was fixed after 0.5.11.

Then answer:

- Steps 6, 7 and the recorded default run (`expected/counter_top_w200.txt`) all fail to decide `a_never_top` on the original counter. Give the reason of each in three words or fewer. What would you try next in each case?
- Step 7 says `unknown` after looking at 20 steps. Would `--bmc-k 1000` change the answer? What bound would?
- Step 8 says `violated`. Of which design? What do you need, besides step 8, to say that the original counter fails at W=200?

On the same second design at W=200, the default command (`sv verify-auto counter/cnt_start.sv --source counter/cnt_start_chk.sv --top cnt --quiet --param W=200`) stayed unknown after about a minute in mununu 0.5.11. A bounded search on a hand-made model found the failure; the default run did not. That is a gap in this version of the tool, reported to its maintainers, and a workaround, not a method to rely on.

## C. Who decided (5 minutes)

```sh
./mununu sv verify-auto slice/fixed/reg_slice.sv \
    --source slice/checker/reg_slice_chk_solution.sv --top reg_slice --quiet \
    --param W=64 --json > w64.json
grep -E '"label"|"outcome"|"decided_by"' w64.json
```

Which engine decided `a_data_stable`? Which decided the other three? Now run the same command without `--json` and find the note that explains why.

## D. The sentence (15 minutes)

1. Open `statements.md`. Two of the three sentences claim more than the runs support. Say which, and rewrite them.
2. Write your own status sentence for one holds, one violated and one unknown from today. Each needs: property, verdict, design and parameter values, model limits and covers, engine, tool version. For a violated add the trace length and whether it was replayed; for an unknown, the reason and the machine.
3. Compare with `solution/answers.md`.

## Two more runs, for the exit-code table

```sh
./mununu sv verify-auto slice/fixed/reg_slice.sv \
    --source slice/unreached/reg_slice_chk.sv --top reg_slice --quiet; echo $?   # 2
./mununu sv verify-auto slice/fixed/reg_slice.sv \
    --source slice/skipped/reg_slice_chk.sv --top reg_slice --quiet; echo $?     # 0
```

The recorded outputs in `expected/` were produced on 4 December 2026 with mununu 0.5.11. `./check.sh` at the top of the repository reruns the runs of this lab except the default runs of `a_never_top` on `cnt.sv` at W=20 and W=200, which are slow and, for W=200, depend on the machine.
