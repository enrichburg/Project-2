#include "myEliza.h"

int main() {
    myEliza eliza;
    string userInput;

    eliza.greet();
    getline(cin, userInput);

    while (userInput != "bye") {
        
        eliza.SetUserInput(userInput);
        eliza.SetResponseType();
        if (eliza.GetResponseType() == "repeat") {
            eliza.RepeatResponse();
        } 
        else if (eliza.GetResponseType() == "Generic") {
            eliza.GenericResponse();
        }
        getline(cin, userInput);
    }

    eliza.farewell();
    
    return 0;
}