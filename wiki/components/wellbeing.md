# Wellbeing Component

## Brief Description

This component handles topics such as exercise, vitamins, relaxation, sleep, stress,
and general physical or emotional wellbeing.

## Data Storage and Maintenance

The component maintains regex patterns and response templates in a grouped
collection. Patterns should be specific enough to separate wellbeing topics from
generic verbs such as “feel” or “do.”

## Functionality

The component uses `regex_search()` to classify a sentence. It returns a reflective
response that encourages the user to explain more. If no wellbeing pattern matches,
the input continues to the next category or fallback.
