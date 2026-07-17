# Generic Verbs Component

## Brief Description

This component handles ordinary statements about actions or ideas, such as having,
buying, traveling, knowing, or learning. It gives the conversation a useful response
when the sentence does not belong to a more specific category.

## Data Storage and Maintenance

The component stores a collection of regex patterns and matching response templates.
Patterns are kept together so they can be reviewed and counted as part of the
required minimum of 50 patterns. The response templates may use capture groups from
the user's sentence.

## Functionality

The component searches the input for a generic verb or phrase. When a pattern is
found, it creates a response with `regex_replace()` and returns it to `myEliza`. It
should run after the more specific categories so that a relationship or concern is
not incorrectly treated as a generic sentence.
