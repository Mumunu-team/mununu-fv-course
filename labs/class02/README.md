# Class 2 lab — First verdict

The design is `reg_slice`, a one-entry valid/ready register slice written for the course. Two of its three versions carry a bug **planted by the course**.

| Folder | What it is |
|---|---|
| `planted_valid/` | Planted bug 1. Used in the video and in Lab A. |
| `planted_data/` | Planted bug 2. Used in Lab B. |
| `fixed/` | The correct design. Try to reach it yourself in Lab B before opening it. |
| `checker/` | The checker handed out: one assertion, two covers, the bind line. |
| `mununu`, `verilator` | Two small scripts that run the tools from the course image. |
| `solution/` | Lab B's solution checker. Open it after you have written your own. |
| `expected/` | The output of each run, to compare with yours. |

See [SETUP.md](../../SETUP.md) for the tools. All commands are run from this folder.

## Lab A (about 10 minutes)

1. Smoke test:
   ```sh
   ./mununu --version
   ```
2. Lint the design. No warnings are expected; the three lines printed are Verilator's own report:
   ```sh
   ./verilator --lint-only -Wall planted_valid/reg_slice.sv
   ```
3. Run the checker on the first planted version:
   ```sh
   ./mununu sv verify-auto planted_valid/reg_slice.sv \
       --source checker/reg_slice_chk.sv --top reg_slice --quiet
   echo $?
   ```
   Expected: `a_valid_held` is `VIOLATED` with a three-step trace, both covers are `HOLDS` (reached), and the exit code is 2. Compare with `expected/lab_a_planted_valid.txt`.
4. Replay the trace in simulation:
   ```sh
   ./mununu sv verify-auto planted_valid/reg_slice.sv \
       --source checker/reg_slice_chk.sv --top reg_slice --quiet \
       --emit-testbench out/tb --replay
   ```
5. Open the waveform in GTKWave, on your own machine:
   ```sh
   cd out/tb/a_valid_held
   gtkwave replay.vcd replay.gtkw
   cd ../../..
   ```
   `replay.vcd` is the simulation; `replay.gtkw` is a view mununu wrote beside it that already selects the clock, the inputs and the registers of the trace. Find the cycle where `valid_o` falls while `ready_i` is low. See [SETUP.md](../../SETUP.md) if you do not have GTKWave.
6. Write down the time from opening the terminal to your first verdict.

## Lab B (about 35 minutes)

1. Copy `planted_valid/reg_slice.sv`, fix it, and rerun. Expected: `HOLDS`, exit code 0 (`expected/lab_b_fixed.txt`).
2. Run the command without `--source`. Read the first line and the exit code.
3. Copy the checker and add a property `a_data_stable`: *while a word waits on the output, its data does not change.* Hint: `$stable(x)` is true when `x` has the value it had one cycle earlier.
4. Add a cover for a state your property needs.
5. Run your checker on the three designs.
6. Optional: lint the design together with the handed-out checker. Four warnings are expected (three checker ports not used yet, and the reset used both synchronously and asynchronously), and Verilator exits with code 1:
   ```sh
   ./verilator --lint-only -Wall planted_valid/reg_slice.sv \
       checker/reg_slice_chk.sv --top-module reg_slice
   ```

| Design | `a_valid_held` | `a_data_stable` |
|---|---|---|
| `fixed` | holds | holds |
| `planted_valid` | violated | holds |
| `planted_data` | holds | violated |

If your table differs, suspect your property first and compare with `solution/reg_slice_chk_solution.sv`. The outputs of the solution checker on the three designs are in `expected/`.

The outputs in `expected/` were produced with mununu 0.5.11.
