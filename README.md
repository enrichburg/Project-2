# CSCE 2110 Project 2: Eliza Chatbot

## Project summary

This project is a small command-line version of the classic Eliza chatbot. The
program greets the user, reads one line at a time, and prints a response. It has
three response types:

1. Pattern-based or random generic responses for normal input.
2. A repeat response when the user enters the same input three times in a row.
3. A no-input response for blank input.

The conversation ends when the user types `bye` or `Bye`. The assignment's final
implementation is planned around a larger regular-expression category system and
substitution. The current source is an early milestone with a smaller set of
regex-based generic responses, repeat handling, and blank-input handling.

## Build and run

From this folder, compile the two source files with a C++ compiler:

```text
g++ -std=c++17 -Wall -Wextra main.cpp myEliza.cpp -o project2
```

Run the program with:

```text
./project2
```

On Windows, the executable may be named `project2.exe`.

## Example interaction

```text
HOW DO YOU DO? PLEASE TELL ME YOUR PROBLEM.
I am tired
HOW LONG HAVE YOU BEEN TIRED?
I am tired
HOW LONG HAVE YOU BEEN TIRED?
I am tired
YOU'VE ALREADY SAID THAT.
bye
GOODBYE. THANK YOU FOR TALKING TO ME.
```

The exact fallback, repeat, and no-input wording is selected with `rand()`, so
tests should check the response category and allowed message list rather than one
specific random sentence.

## Documentation

The [wiki](wiki/index.md) contains the project design and component pages. Start
with [design.md](wiki/design.md) for the system workflow, then read the component
pages for the driver, chatbot class, and verification plan. The submission-ready
Word version is [Project_2_Design_Document.docx](Project_2_Design_Document.docx).
The course also requires a text README, which is provided as [README.txt](README.txt).

## Limitations

- Only `bye` and `Bye` end the conversation.
- The program detects repeated complete strings, not similar sentences.
- Fallback generic, repeat, and no-input messages are selected with `rand()`; exact
  wording is not part of the behavioral contract.
- The current implementation uses a small set of regular-expression rules; the
  larger 50-pattern category system remains planned final work.
