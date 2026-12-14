# Class 4 lab — answers

## A

See `plan.md` in this folder. A table is acceptable when it has the gap (R7), a payer for each assume, and a cover or a reason in every row. R7 cannot be checked yet because it is about the content and order of the words, and the method for that is class 13.

## B

1. Exit code 2. `a_reset_empty` and `a_not_both` hold; the four covers are reached.
2. All six are **environment**. In every trace, step 0 has `pop_i=1` with `count_q=0`: the receiver pops an empty FIFO, which E2 forbids. (`a_push_fills` has a push in the same cycle as well.) The first question decides it; the other three are not asked. Neither the design nor a property is changed.
3. The two assumes:
   ```systemverilog
   m_no_push_full: assume property (@(posedge clk_i) disable iff (!rst_ni) full_o |-> !push_i);
   m_no_pop_empty: assume property (@(posedge clk_i) disable iff (!rst_ni) empty_o |-> !pop_i);
   ```
4. "2 assumption(s) applied as preconditions (consistency: consistent)", and it names `m_no_push_full` and `m_no_pop_empty`.
5. `a_full_after_push`, on a trace of four pushes and then an idle cycle. Environment: no, the trace is legal. Property: yes. "Full only right after a push" is not in the specification, and R3 says a full FIFO stays full. The design question was not needed, so the designer was not needed.
6. Seven asserts hold, four covers are reached, exit code 0.
7. A model sentence: "On `fifo` at DEPTH=4, W=8, mununu 0.5.12 proves R1 to R6 and D1 under the assumptions E1 and E2 (both applied, consistent; the four covers are reached), for every start content of the memory. R7, ordering, is not checked. E2 is not yet proved on any receiver. Whether these properties are enough to catch a wrong FIFO has not been measured."
8. `m_no_push_full` holds: this sender pushes only when the FIFO is not full. `m_no_pop_empty` is violated: the receiver is outside `pair`, so `pop_i` is free. The FIFO is not wrong. With `--assumes check` nothing is assumed, so `a_empty_stays`, `a_push_fills` and `a_count_max` fail on the same illegal pop. Without `--assumes check` the same command proves all seven.

## C

| Run | Assert rows | Cover rows | Exit code |
|---|---|---|---|
| contradictory | seven HOLDS | four unreachable | 2 |
| contradictory, no covers | seven HOLDS | — | 0 |
| wrong polarity | six HOLDS, `a_push_fills` VIOLATED | four unreachable | 2 |
| wrong polarity, no covers | six HOLDS, `a_push_fills` VIOLATED | — | 2 |

- **Contradictory assumes:** the `assumptions` note ("the applied assumptions are CONTRADICTORY: no trace satisfies them all, so every HOLDS is vacuous", and one `assumptions-contradictory` note per assert) and the covers. Without covers, only the notes.
- **Wrong polarity:** the model line, `reset-gated (pinned inactive): rst_ni=0`, the covers, and `a_push_fills`: its trace pushes into the empty FIFO and the FIFO is still empty one cycle later, which no running FIFO does. Without covers, the model line and that one row. The design was verified while held in reset. Only the model line is there whatever the checker contains.
- **Not applied:** `m_gap`. The `assumptions` note says "Not applied (the guarantees were checked without them): m_gap". The run still says "consistent" and exits 0.

## D

1. `fifo/mem` for the FIFO; `fifo/rptr_q` and `fifo/mem` for the copy.
2. VIOLATED, exit code 2. The trace has one step and starts with `rptr_q=1`. `free-start-values` names `mem` and `rptr_q`: nothing in the design gives them a first value, so every value is a start state. `violated-from-free-start` names `rptr_q`: the failure starts from a value the design never sets, and it is a run of the design as written.
3. Design, most likely: a pointer left out of the reset branch. Ask the designer whether the pointer is meant to start at any value. If it is (intent), the property is wrong for this design, since "empty implies equal pointers" then does not hold after reset.
4. With the reset added the property holds.
5. `tog/a_q` is listed. mununu: `a_same` VIOLATED, exit code 2, a one-step trace with `a_q=1, b_q=0`, and both notes name `a_q`. SymbiYosys: `Assert failed in tog_f: a_same`, `DONE (FAIL, rc=2)`. The two tools agree.
