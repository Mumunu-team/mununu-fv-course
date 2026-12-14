# Class 4 lab — Plan and environment

One design written for the course: `fifo`, a synchronous FIFO of 4 words of 8 bits, with a one-page specification. **Nothing in it is a planted bug.** It does not protect itself against a push when full or a pop when empty; the specification says so and gives two rules for its neighbours.

| Path | What it is |
|---|---|
| `fifo/SPEC.md` | The specification. Lab A uses nothing else. |
| `fifo/fifo.sv` | The FIFO. |
| `fifo/fifo_chk_draft.sv` | The draft checker: the asserts and covers of the plan, no assumes, and one assert a colleague added. |
| `plan.md` | The plan table to fill in, with four rows given as examples. |
| `pair/sender.sv`, `pair/pair.sv` | A sender, and the sender and the FIFO together. |
| `env/` | Three checkers with a broken environment: contradictory assumes (with and without covers) and an assume the tool does not apply. |
| `reset/fifo_chk_pol.sv`, `reset/fifo_chk_pol_nocover.sv` | The final checker with the reset polarity wrong, with and without covers. |
| `reset/fifo_norst.sv`, `reset/fifo_ptr_chk.sv` | A copy of the FIFO whose read pointer is missing from the reset branch, and a property that reads it. |
| `reset/fifo_mem_chk.sv` | A property that reads the memory before anything was pushed. |
| `reset/fifo_rst1.sv` | A copy of the FIFO whose count resets to 1. |
| `reset/tog.sv`, `reset/tog_chk.sv`, `reset/tog_wrap.sv`, `reset/tog.sby` | Two toggle registers, one without a reset; the checker for mununu; the wrapper and the configuration for SymbiYosys. |
| `reset/unreset_*.ys` | Yosys scripts that list the registers and memories no reset sets. |
| `solution/` | The model plan, the checker with the assumes (`fifo_chk_env.sv`), the final checker (`fifo_chk.sv`) and the answers. Open it after you have written yours. |
| `expected/` | The recorded output of every run. |
| `mununu`, `verilator`, `yosys` | The three scripts that run the tools from the course image. |

See [SETUP.md](../../SETUP.md) for the tools. All commands are run from this folder. Every run of this lab takes a few seconds.

## A. The plan (20 minutes)

Read `fifo/SPEC.md`. Do not open `fifo.sv` or any checker.

Fill in `plan.md`. Each row needs: an id, the requirement in a few words, its source, its kind (assert or assume), a property name, a cover or the reason it needs none, a priority, and, for an assume, who owes it.

- Four rows are given.
- The designer was asked and said: "the occupancy count never exceeds the depth". Give that sentence a row.
- One requirement of the specification cannot be checked with what you know so far. Find it and mark it as a gap. Do not leave it out.

Only then compare with `solution/plan.md`. Your table need not match it word for word.

## B. The first run and the environment (15 minutes)

1. Run the draft checker and read the exit code:
   ```sh
   ./mununu sv verify-auto fifo/fifo.sv --source fifo/fifo_chk_draft.sv --top fifo --quiet
   echo $?
   ```
2. Six asserts are violated. **Do not open the RTL.** For each one, read step 0 of its trace, and write the cause and the question that decided it:

   | Cause | Question |
   |---|---|
   | Environment | Does the trace do something the specification forbids the neighbours to do? |
   | Property | Does the property say something the specification does not? |
   | Design | Does the design break a sentence of the specification on a legal trace? |
   | Intent | Is the specification itself what we want? |

3. Copy the draft to `my_chk.sv`. Write rules E1 and E2 as two assumes, `m_no_push_full` and `m_no_pop_empty`, in the same style as the asserts. Run it. (`solution/fifo_chk_env.sv` is this step done.)
4. Find the `assumptions` note in the report. Which assumes were applied? Does it say they are consistent?
5. One assert is still violated. Triage it with the same four questions. Which question did you not need to ask?
6. Remove that property and run again. The exit code is 0. (`solution/fifo_chk.sv` is this step done.)
7. Write the status sentence for this result: property rows, verdict, design and parameters, assumptions, covers, what is not checked, tool version.

### Who pays

8. The sender and the FIFO together, with the assumes checked as asserts:
   ```sh
   ./mununu sv verify-auto pair/pair.sv --source pair/sender.sv --source fifo/fifo.sv \
       --source solution/fifo_chk.sv --top pair --quiet --assumes check
   ```
   Which assume holds, which is violated, and why? Three asserts are violated too: is the FIFO wrong?

## C. Break the environment (10 minutes)

**Before each run, write down what you expect in the assert rows, in the cover rows and in the exit code.**

1. Two assumes that contradict each other:
   ```sh
   ./mununu sv verify-auto fifo/fifo.sv --source env/fifo_chk_contra.sv --top fifo --quiet
   echo $?
   ./mununu sv verify-auto fifo/fifo.sv --source env/fifo_chk_contra_nocover.sv --top fifo --quiet
   echo $?
   ```
2. The reset polarity wrong in every property:
   ```sh
   ./mununu sv verify-auto fifo/fifo.sv --source reset/fifo_chk_pol.sv --top fifo --quiet
   echo $?
   ./mununu sv verify-auto fifo/fifo.sv --source reset/fifo_chk_pol_nocover.sv --top fifo --quiet
   echo $?
   ```

For each of the two mistakes: name the two places in the report that show it. What is left to show it when the covers are deleted?

3. An assume the tool does not apply:
   ```sh
   ./mununu sv verify-auto fifo/fifo.sv --source env/fifo_chk_gap.sv --top fifo --quiet
   ```
   Which assume was not applied, and where does the report say so?

## D. What the reset does not set (10 minutes)

1. List the state no reset sets, in the FIFO and in the copy with the missing reset:
   ```sh
   ./yosys -q -s reset/unreset_fifo.ys
   ./yosys -q -s reset/unreset_norst.ys
   ```
2. Run the pointer property on the copy:
   ```sh
   ./mununu sv verify-auto reset/fifo_norst.sv --source reset/fifo_ptr_chk.sv --top fifo --quiet
   echo $?
   ```
   What is the verdict, and what is the exit code? Read the trace under the row: with which value does `rptr_q` start? Read the two notes `free-start-values` and `violated-from-free-start`: which registers do they name?
3. Which cause is it: design or intent? What would you ask the designer?

Optional:

4. Copy `reset/fifo_norst.sv`, add the missing line to the reset branch, and run step 2 on your copy.
5. A register with no reset, in a block of its own. Run the same design on two tools:
   ```sh
   ./yosys -q -s reset/unreset_tog.ys
   ./mununu sv verify-auto reset/tog.sv --source reset/tog_chk.sv --top tog --quiet
   MUNUNU_BIN=sby ./mununu -f reset/tog.sby
   ```
   Both report the failure: nothing sets `a_q`, so it can start different from `b_q`. mununu's trace has one step and starts with `a_q=1`; SymbiYosys fails at step 2. The rule for this course: every register that the `free-start-values` note or the listing names gets a row in the plan. Either it is reset, or the plan states that no property depends on its first value.

   The SymbiYosys run uses `reset/tog_wrap.sv`, which drives the reset for one cycle and states the property as an immediate assertion, because SymbiYosys in the image does not read a bound SVA checker. It is the same intent restated by hand.

The listing is a floor, not a guarantee. It does not see helper registers inside a checker, a register cleared by a signal that is not the reset, a register reset by a different reset, or latches, and it reads the design with Yosys's own reader, not the one mununu uses.

## Two notes on mununu 0.5.12

- **Do not use `default disable iff`.** With the reset written once as `default disable iff (rst_ni)` (wrong polarity), the model line still reads `rst_ni=1` and every property holds, where the inline form gives `rst_ni=0`. A mistake in the default form is not shown by the model line. Reported as mununu#1281. The course writes the clock and the reset inline in each property.
- **The model line's register count** includes helper registers of the checker, the tool's own `$past` copies and one register for the applied assumes. Do not try to match it to the RTL by hand.

## A note from class 2

When Verilator linted the design and the checker together it warned that `rst_ni` is used both asynchronously and synchronously. The design uses it as an asynchronous reset; the checker's `disable iff` reads it at the clock edge. The warning is expected for a bound checker and harmless here.
