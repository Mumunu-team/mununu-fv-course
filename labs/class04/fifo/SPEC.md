# FIFO — specification (written for the course)

A synchronous first-in first-out buffer. `DEPTH` words (4 by default), each `W` bits (8 by default). One clock, `clk_i`. Reset `rst_ni`, active low, asynchronous.

## Interface

| Signal | Direction | Meaning |
|---|---|---|
| `push_i` | in | The sender stores `data_i` in this cycle. |
| `data_i` | in | The word to store. |
| `pop_i` | in | The receiver takes the oldest word in this cycle. |
| `data_o` | out | The oldest word. Meaningful only when the FIFO is not empty. |
| `full_o` | out | The FIFO holds `DEPTH` words. |
| `empty_o` | out | The FIFO holds no word. |

## Behaviour

- R1. Right after reset the FIFO is empty and not full.
- R2. The FIFO is never full and empty at once.
- R3. A full FIFO stays full until a word is popped.
- R4. An empty FIFO stays empty until a word is pushed.
- R5. A push into an empty FIFO makes it non-empty in the next cycle.
- R6. A pop from a full FIFO makes it not full in the next cycle.
- R7. Words leave in the order they entered, unchanged.

## Rules for the neighbours

- E1. The sender does not push when the FIFO is full.
- E2. The receiver does not pop when the FIFO is empty.

The FIFO does not protect itself. If a neighbour breaks E1 or E2, its behaviour is not defined.

A push and a pop in the same cycle are allowed whenever E1 and E2 allow each of them.
