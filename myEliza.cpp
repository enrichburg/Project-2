#include "myEliza.h"

myEliza::myEliza() {
    userInputs = {};
}

void myEliza::SetUserInput(string input) {
    userInputs.push_back(input);
}

void myEliza::greet() {
    cout << "HOW DO YOU DO? PLEASE TELL ME YOUR PROBLEM." << endl;
}

void myEliza::farewell() {
    cout << "GOODBYE. THANK YOU FOR TALKING TO ME." << endl;
}