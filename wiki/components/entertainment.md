# Entertainment Component

## Brief Description

This component handles recreation and leisure topics such as concerts, movies,
dancing, restaurants, bars, games, and hobbies.

## Data Storage and Maintenance

The component stores multiple regex patterns and response templates. Its patterns
count toward the assignment's total of at least 50 distinct response patterns.

## Functionality

The component uses `regex_search()` to classify entertainment input. It produces a
response that asks for more detail or reflects the activity mentioned by the user.
If it cannot find a match, the fallback component ensures the user still receives a
response.
