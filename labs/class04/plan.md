# Plan — FIFO

Fill in one row per requirement. Four rows are given.

| Id | Requirement | Source | Kind | Property | Cover (or why none) | Priority | Owed by | Status |
|---|---|---|---|---|---|---|---|---|
| R1 | empty after reset | spec | assert | `a_reset_empty` | start state: every run begins there | 1 | | |
| R2 | never full and empty at once | spec | assert | `a_not_both` | `c_full` | 1 | | |
| R3 | full stays full until a pop | spec | assert | `a_full_stays` | `c_full` | 2 | | |
| R4 | | | | | | | | |
| R5 | | | | | | | | |
| R6 | | | | | | | | |
| R7 | | | | | | | | |
| D1 | | designer | | | | | | |
| E1 | no push when full | spec | assume | `m_no_push_full` | `c_full` | | sender | |
| E2 | | | | | | | | |

State that no reset sets (from part D):

| Name | What the plan says about it |
|---|---|
| | |
