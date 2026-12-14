# Plan — FIFO (model)

| Id | Requirement | Source | Kind | Property | Cover (or why none) | Priority | Owed by | Status |
|---|---|---|---|---|---|---|---|---|
| R1 | empty after reset | spec | assert | `a_reset_empty` | start state: every run begins there | 1 | | HOLDS under E1, E2 |
| R2 | never full and empty at once | spec | assert | `a_not_both` | `c_full` | 1 | | HOLDS under E1, E2 |
| R3 | full stays full until a pop | spec | assert | `a_full_stays` | `c_full` | 2 | | HOLDS under E1, E2 |
| R4 | empty stays empty until a push | spec | assert | `a_empty_stays` | start state | 2 | | HOLDS under E1, E2 |
| R5 | a push into an empty FIFO makes it non-empty | spec | assert | `a_push_fills` | `c_not_empty` | 1 | | HOLDS under E1, E2 |
| R6 | a pop from a full FIFO makes it not full | spec | assert | `a_pop_frees` | `c_pop_full` | 1 | | HOLDS under E1, E2 |
| R7 | words leave in order, unchanged | spec | — | **gap** | | 1 | | not checked; method in class 13 |
| D1 | count never exceeds the depth | designer | assert | `a_count_max` | `c_full` | 3 | | HOLDS under E1, E2 |
| E1 | no push when full | spec | assume | `m_no_push_full` | `c_full` | | sender | applied; holds as an assert on `pair` |
| E2 | no pop when empty | spec | assume | `m_no_pop_empty` | `c_pop` | | receiver | applied; owed: no receiver checked |

State that no reset sets:

| Name | What the plan says about it |
|---|---|
| `fifo/mem` | Not set by reset. No property may depend on a word that was not pushed. No property of this plan reads it, so each HOLDS is for every start content of the memory (the report's `free-start-values` note says so). |

Priorities are a judgement: 1 for what a user of the FIFO relies on directly, 2 for what follows from the others on a correct design, 3 for an internal invariant. Yours may differ; say why.
