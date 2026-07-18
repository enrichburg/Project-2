# Main Driver Component

## Brief Description

The main driver controls the order of the conversation. It is responsible for
starting the chatbot, passing user input to the class, and ending the program.

## Data Storage and Maintenance

The driver creates one `myEliza` object and uses one local `string` named
`userInput`. The object keeps the longer-term conversation state.

The driver does not own the full conversation history. It keeps the current input
string and passes it to the `myEliza` object, which maintains the history and
response state.

## Functionality

- Text entered by the user through standard input.
- The public methods of `myEliza`.

1. Construct `myEliza`.
2. Call `greet()`.
3. Read the first input.
4. While the input is not `bye` or `Bye`, store it and choose a response.
5. Read the next input.
6. Call `farewell()` after the loop.

The main loop passes every non-`bye`/`Bye` sentence to the chatbot. It does not use a
menu or require a special input format.

## File

`main.cpp` contains the `main` function and includes `myEliza.h`. It does not
implement response rules itself.

## Verification

Test an immediate `bye` or `Bye`, a normal sentence, a blank input, and a repeated sentence. The driver
should always return from `main` with status `0` after the farewell is printed.
