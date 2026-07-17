# Eliza Component

## Purpose

The `myEliza` class stores the chatbot's conversation state and generates the
responses shown to the user.

## Data used

- `userInputs`: vector containing the complete input history.
- `userInput`: most recent input string.
- `responseType`: either `repeat` or `Generic`.
- `repeatCount`: number of consecutive matches after the current input.
- `randomResponse`: number used to select a message.

## Inputs

`SetUserInput` receives one string from the driver. The other public methods use
the state already stored in the object.

## Outputs

The class prints a greeting, farewell, generic response, or repeat response. It
also makes the selected response type available through `GetResponseType`.

## Main methods

| Method | Job |
|---|---|
| `myEliza()` | Initializes strings, counters, and the input vector. |
| `greet()` | Prints the opening message. |
| `farewell()` | Prints the closing message. |
| `SetUserInput()` | Saves input and updates the repeat counter. |
| `SetResponseType()` | Chooses `repeat` or `Generic`. |
| `GetResponseType()` | Returns the selected category. |
| `GenericResponse()` | Prints one of four normal responses. |
| `RepeatResponse()` | Prints one of three repeated-input responses. |

## Repeat rule

The class compares the newest input with the previous input. Two successful
comparisons mean that the same text was entered three times in a row, so the repeat
response is selected. Any different input resets the counter.

## Files

- `myEliza.h` declares the class.
- `myEliza.cpp` defines the constructor and methods.

## Verification

Check that the first two matching inputs still receive generic responses and that
the third matching input receives a repeat response. Entering a different sentence
after a repetition should reset the counter.
