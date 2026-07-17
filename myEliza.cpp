#include "myEliza.h"

myEliza::myEliza() {
    userInputs = {};
    responseType = "";
    userInput = "";
    repeatCount = 0;
    randomResponse = 0;
}

void myEliza::SetUserInput(string input) {
    userInputs.push_back(input);
    userInput = input;
    if (userInputs.size() > 1 && userInputs[userInputs.size() - 1] == userInputs[userInputs.size() - 2]) {
        repeatCount++;
    } else {
        repeatCount = 0;
    }
}

void myEliza::SetResponseType() {
    if (repeatCount >= 2) {
        responseType = "repeat";
    }
    else {
        responseType = "Generic";
    }
}

string myEliza::GetResponseType() {
    return responseType;
}

void myEliza::GenericResponse() {
    randomResponse = rand() % 4;
    if (randomResponse == 0) {
        cout << "WHY DO YOU SAY THAT?" << endl;
    }
    else if (randomResponse == 1) {
        cout << "I SEE." << endl;
    }
    else if (randomResponse == 2) {
        cout << "TELL ME MORE ABOUT THAT." << endl;
    }
    else if (randomResponse == 3) {
        cout << "HOW DOES THAT MAKE YOU FEEL?" << endl;
    }
}

void myEliza::RepeatResponse() {
    randomResponse = rand() % 3;
    if (randomResponse == 0) {
        cout << "YOU'VE ALREADY SAID THAT." << endl;
    }
    else if (randomResponse == 1) {
        cout << "YOU SEEM TO BE DWELLING ON THAT." << endl;
    }
    else if (randomResponse == 2) {
        cout << "WHY DO YOU KEEP SAYING THAT?" << endl;
    }
}

void myEliza::greet() {
    cout << "HOW DO YOU DO? PLEASE TELL ME YOUR PROBLEM." << endl;
}

void myEliza::farewell() {
    cout << "GOODBYE. THANK YOU FOR TALKING TO ME." << endl;
}