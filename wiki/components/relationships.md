# Love and Relationships Component

## Brief Description

This component responds to input about love, spouses, partners, girlfriends,
boyfriends, family, and other relationships.

## Data Storage and Maintenance

It stores relationship keywords and sentence patterns in a maintained regex list.
Each pattern is paired with one or more response templates. The list should include
different common phrasings rather than relying on one exact sentence.

## Functionality

The component uses `regex_search()` to identify relationship language inside a
sentence. It selects a matching template, substitutes captured words when useful,
and returns the response. If no pattern matches, another component receives the
input.
