#include "myEliza.h"

int main() {
    
    myEliza eliza;
    string userInput;

    eliza.greet();
    getline(cin, userInput);

    while (userInput != "bye" && userInput != "Bye") {
        
        eliza.SetUserInput(userInput);
        eliza.SetResponseType();

        if (eliza.GetResponseType() == "repeat") {
            eliza.RepeatResponse();
        } 
        else if (eliza.GetResponseType() == "generic") {
            eliza.GenericResponse();
        }
        else if (eliza.GetResponseType() == "no_input") {
            eliza.NoInputResponse();
        }

        getline(cin, userInput);
    }

    eliza.farewell();
    
    return 0;
}