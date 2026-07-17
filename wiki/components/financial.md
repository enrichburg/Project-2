# Financial Topics Component

## Brief Description

This component responds to input about money, savings, investments, debt,
bankruptcy, jobs, and other financial topics.

## Data Storage and Maintenance

Patterns are stored as regex and associated with response templates. The patterns
should include both keywords and common short sentences so that natural input is
recognized.

## Functionality

The component searches the user's sentence, chooses the first appropriate matching
pattern, and creates a response. Captured phrases can be inserted into the template
with `regex_replace()`.
