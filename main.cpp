#include "myEliza.h"

int main() {
    myEliza eliza;
    string userInput;

    eliza.greet();
    getline(cin, userInput);
    eliza.SetUserInput(userInput);

    while (userInput != "bye") {
        getline(cin, userInput);
        eliza.SetUserInput(userInput);
    }

    eliza.farewell();
    
    return 0;
}