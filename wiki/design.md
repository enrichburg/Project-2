# Project Design

## System workflow

```mermaid
flowchart TD
    A[Start program] --> B[Create myEliza object]
    B --> C[Print greeting]
    C --> D[Read user input]
    D --> E{Input is bye?}
    E -- Yes --> F[Print farewell]
    F --> G[End program]
    E -- No --> H[Store input and update repeat count]
    H --> I[Choose response type]
    I --> J{Repeat count is at least 2?}
    J -- Yes --> K[Print repeat response]
    J -- No --> L[Print generic response]
    K --> D
    L --> D
```

## Functionality components

### Conversation control

The driver starts the chatbot, prints the greeting, reads input, and repeats the
conversation until the user types `bye`.

### Input history

The `myEliza` object stores each complete input string in a `vector<string>`. It
compares the newest input with the previous input. If they match, `repeatCount`
increases; otherwise it resets to zero.

### Response selection

`SetResponseType` changes `responseType` to `repeat` after two consecutive repeated
comparisons. This means the third identical entry receives a repeat response. All
other inputs receive a generic response.

### Response generation

`GenericResponse` chooses one of four messages. `RepeatResponse` chooses one of
three messages. Both use `rand()` to select the message.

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
| `README.md` | Explains how to build, run, and understand the project. |
| `wiki/` | Holds the design and component documentation. |

## Data storage

The chatbot uses a vector for input history and simple scalar members for its
current input, response type, repeat counter, and random response number. No file
or database is required because the conversation only lasts while the program is
running.

## Component dependencies

`main.cpp` depends on the public methods declared in `myEliza.h`. The implementation
in `myEliza.cpp` owns the response logic and private data. The driver does not need
to know how the history or random response is stored.
