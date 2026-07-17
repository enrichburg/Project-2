# Other and Fallback Responses Component

## Brief Description

This component handles input that does not match one of the named topic categories.
It also provides the final generic response so the chatbot answers every sentence.

## Data Storage and Maintenance

The component stores fallback response templates and the repeat-response state. The
input history remains in `myEliza`, while this component only supplies a response
when the specialized lists do not match.

## Functionality

The controller checks the repeat rule and then tries the topic components in order.
When none matches, the fallback returns a general reflective question. Repeated
identical input receives a motivating response that encourages a different answer.
