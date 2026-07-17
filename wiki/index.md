# Project 2 Wiki

This wiki describes the CSCE 2110 Project 2 design and current implementation. The
program is a command-line Eliza chatbot written in C++. The final design uses
regular expressions to classify natural-language sentences and substitute parts of
the user's input into responses.

## Pages

- [Project design](design.md) - overall workflow, data flow, and file organization.
- [Project 2 Design Document](../Project_2_Design_Document.docx) - submission-ready Word document.
- [Main driver component](components/main.md) - program startup and conversation loop.
- [Eliza component](components/myeliza.md) - class data, methods, and response rules.
- [Generic verbs](components/generic-verbs.md) - common actions and statements.
- [Love and relationships](components/relationships.md) - relationship-related input.
- [Concerns](components/concerns.md) - serious or concerning statements.
- [Financial topics](components/financial.md) - money and financial concerns.
- [Wellbeing](components/wellbeing.md) - health, sleep, exercise, and relaxation.
- [Education](components/education.md) - school and learning topics.
- [Entertainment](components/entertainment.md) - recreation and leisure topics.
- [Other and fallback responses](components/other.md) - uncategorized input and defaults.
- [Verification](components/verification.md) - build steps and manual test cases.

## High-level description

The program has one driver and one main class. `main.cpp` controls the conversation.
`myEliza` stores the user's input history, applies the response components in a
defined order, and prints a response. Each category uses regex patterns and
replacement rules. A general fallback ensures that every user input receives a
response.

The project intentionally uses a simple design. Each method has one main job, and
the data needed by the conversation is kept inside the `myEliza` object.
