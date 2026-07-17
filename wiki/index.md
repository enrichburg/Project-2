# Project 2 Wiki

This wiki describes the current CSCE 2110 Project 2 implementation. The program is
a command-line Eliza chatbot written in C++.

## Pages

- [Project design](design.md) - overall workflow, data flow, and file organization.
- [Project 2 Design Document](../Project_2_Design_Document.docx) - submission-ready Word document.
- [Main driver component](components/main.md) - program startup and conversation loop.
- [Eliza component](components/myeliza.md) - class data, methods, and response rules.
- [Verification](components/verification.md) - build steps and manual test cases.

## High-level description

The program has one driver and one main class. `main.cpp` controls the conversation.
`myEliza` stores the user's input history, decides which response type is needed,
and prints one of the available responses.

The project intentionally uses a simple design. Each method has one main job, and
the data needed by the conversation is kept inside the `myEliza` object.
