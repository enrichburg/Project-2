# Main Driver Component

## Purpose

The main driver controls the order of the conversation. It is responsible for
starting the chatbot, passing user input to the class, and ending the program.

## Data used

The driver creates one `myEliza` object and uses one local `string` named
`userInput`. The object keeps the longer-term conversation state.

## Inputs

- Text entered by the user through standard input.
- The public methods of `myEliza`.

## Outputs

- Greeting and farewell messages.
- Responses selected by the `myEliza` object.

## Order of operations

1. Construct `myEliza`.
2. Call `greet()`.
3. Read the first input.
4. While the input is not `bye`, store it and choose a response.
5. Read the next input.
6. Call `farewell()` after the loop.

## File

`main.cpp` contains the `main` function and includes `myEliza.h`. It does not
implement response rules itself.

## Verification

Test an immediate `bye`, a normal sentence, and a repeated sentence. The driver
should always return from `main` with status `0` after the farewell is printed.
