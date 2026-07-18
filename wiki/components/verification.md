# Verification

## Build check

Compile with warnings enabled:

```text
g++ -std=c++17 -Wall -Wextra main.cpp myEliza.cpp -o project2
```

The project should compile without errors. Warnings should be reviewed before
submission because they can identify unused or incorrectly declared code.

## Manual test cases

| Test | Input | Expected result |
|---|---|---|
| Immediate exit | `bye` | Greeting, then farewell; no response message. |
| Capitalized exit | `Bye` | Greeting, then farewell; no response message. |
| Normal input | `I am nervous`, then `bye` | One generic response, then farewell. |
| Blank input | Empty line, then `bye` | One no-input response, then farewell. |
| Repeat threshold | Same sentence three times | First two are generic; third is a repeat response. |
| Reset counter | Sentence A, sentence A, sentence B | Sentence B receives a generic response. |
| Several turns | Multiple different sentences | Program continues until `bye` or `Bye`. |

## Final regex checks

The final implementation must demonstrate at least 50 distinct regular-expression
patterns. The test plan should include successful and unsuccessful cases for every
major category, plus evidence that `regex_match()`, `regex_search()`, and
`regex_replace()` are all used.

## Randomness

The exact response text is not fixed because `rand()` selects from a list. Tests
should check the response category and allowed message list rather than expecting
one exact random sentence.

## Limits

The current program accepts `bye` and `Bye`; `BYE` does not end the loop. It also
compares complete strings, so capitalization and extra spaces can make two
otherwise similar inputs different.
