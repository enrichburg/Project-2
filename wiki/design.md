# Project Design

## System workflow

```mermaid
flowchart TD
    A[Start program] --> B[Create myEliza object]
    B --> C[Print greeting]
    C --> D[Read user input]
    D --> E{Input is bye or Bye?}
    E -- Yes --> F[Print farewell]
    F --> G[End program]
    E -- No --> H[Store input and update repeat count]
    H --> I[Choose response type]
    I --> J{Blank input?}
    J -- Yes --> K[Print no-input response]
    J -- No --> L{Repeat count at least 2?}
    L -- Yes --> M[Print repeat response]
    L -- No --> N[Print generic response]
    K --> D
    M --> D
    N --> D
```

## Functionality components

### Conversation control

The driver starts the chatbot, prints the greeting, reads input, and repeats the
conversation until the user types `bye` or `Bye`.

### Input history

The `myEliza` object stores each complete input string in a `vector<string>`. It
compares the newest input with the previous input. If they match, `repeatCount`
increases; otherwise it resets to zero.

### Response selection

`SetResponseType` changes `responseType` to `no_input` for blank input, or to
`repeat` after two consecutive repeated comparisons. This means the third identical
entry receives a repeat response. All other inputs receive a generic response.

### Response generation

`GenericResponse` applies the current regex rules and otherwise chooses one of four
fallback messages. `RepeatResponse` and `NoInputResponse` each choose from three
messages. Random fallback responses use `rand()`.

The final project expands response generation into eight major regex components:

1. Generic verbs, such as have, purchase, travel, know, and learn.
2. Love and relationships, such as spouses, partners, and family.
3. Concerns, such as hate, killing, suicide, fear, and danger.
4. Financial topics, such as money, savings, investments, and bankruptcy.
5. Wellbeing, such as exercise, vitamins, relaxing, and sleeping.
6. Education, such as courses, university, studying, and school.
7. Entertainment, such as concerts, movies, dancing, restaurants, and hobbies.
8. Other and fallback responses for input that does not match a specialized list.

Together these components must provide at least 50 distinct regular-expression
patterns. `regex_match()` is used for complete-pattern checks, `regex_search()` is
used to find a topic inside a sentence, and `regex_replace()` is used to build a
response from captured text.

## Data flow

The input string first enters `main.cpp`, then is passed to `SetUserInput`. The
object updates its history and repeat counter. `SetResponseType` uses that state to
set a response category. Finally, the driver calls the matching response method.

## File organization

| File | Responsibility |
|---|---|
| `main.cpp` | Creates the chatbot and controls the conversation loop. |
| `myEliza.h` | Declares the `myEliza` class, methods, and private data. |
| `myEliza.cpp` | Defines the class methods and response messages. |
| `README.txt` | Required text instructions, group members, compile, and run steps. |
| `README.md` | Explains how to build, run, and understand the project. |
| `wiki/` | Holds the design and component documentation. |

## Data storage

The chatbot uses a vector for input history and simple scalar members for its
current input, response type, repeat counter, and random response number. The final
pattern data can be organized as records containing a regex, a response template,
and a category name. This keeps matching separate from the conversation loop and
makes the required 50 or more patterns easier to count and test. No database is
required because the conversation only lasts while the program is running.

## Component dependencies

`main.cpp` depends on the public methods declared in `myEliza.h`. The implementation
in `myEliza.cpp` owns the response logic and private data. The driver does not need
to know how the history or random response is stored.
