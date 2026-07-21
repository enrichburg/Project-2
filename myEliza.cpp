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
    CheckForRepeats();
}

int myEliza::CheckForRepeats() {
    repeatCount = 0;
    if (userInputs.size() >= 1) {
        for (int i = 0; i < userInputs.size(); ++i) {
            if (userInputs.at(i) == userInput) {
                repeatCount++;
            }
        }
    }
    return repeatCount;
}

void myEliza::SetResponseType() {
    if (regex_search(userInput, regex(".*kill.*|.*die.*|.*suicide.*|.*hurt.*|.*hate.*|.*harm.*"))) {
        responseType = "concern";
    }
    else if (repeatCount >= 2) {
        responseType = "repeat";
    }
    else if (regex_search(userInput, regex(".*love.*|.*like.*|.*relationship.*|.*friend.*|.*family.*|.*spouse.*|.*date.*|.*partner.*"))) {
        responseType = "relationship";
    }
    else if (regex_search(userInput, regex(".*exercise.*|.*vitamins.*|.*relaxing.*|.*sleeping.*"))) {
        responseType = "wellbeing";
    }
    else if (regex_search(userInput, regex(".*money.*|.*savings.*|.*investments.*|.*bankruptcy.*"))) {
        responseType = "financial";
    }
    else if (regex_search(userInput, regex(".*courses.*|.*university.*|.*college.*|.*studying.*|.*education.*|.*student.*"))) {
        responseType = "education";
    }
    else if (regex_search(userInput, regex(".*concert.*|.*movies.*|.*dancing.*|.*restaurant.*|.*bar.*"))) {
        responseType = "entertainment";
    }
    else if (userInput == "" || regex_search(userInput, regex("^\\s*$"))) {
        responseType = "no_input";
        userInputs.pop_back();
    }
    else if (!regex_search(userInput, regex("[a-zA-Z]"))) {
        responseType = "nonsense";
        userInputs.pop_back();
    }
    else {
        responseType = "generic";
    }
}

string myEliza::GetResponseType() {
    return responseType;
}

string myEliza::makeUppercase(string input) {
    for (char &c : input) {
        c = toupper(c);
    }
    return input;
}

// TO DO: make suitable responses
void myEliza::ConsernResponse() {
    if (regex_search(userInput, regex(".*suicide.*"))) {
        cout << "" << endl;
    }
    else if (regex_search(userInput, regex(".*kill.*"))) {
        cout << "" << endl;
    }
    else if (regex_search(userInput, regex(".*die.*"))) {
        cout << "" << endl;
    }
    else if (regex_search(userInput, regex(".*hurt.*"))) {
        cout << "" << endl;
    }
    else if (regex_search(userInput, regex(".*hate.*"))) {
        cout << "" << endl;
    }
    else if (regex_search(userInput, regex(".*harm.*"))) {
        cout << "" << endl;
    }
}

void myEliza::RelationshipResponse() {
    if (regex_search(userInput, regex(".*friend.*"))) {
        cout << "HOW LONG HAVE YOU KNOWN THIS FRIEND?" << endl;
    }
    else if (regex_search(userInput, regex(".*family.*"))) {
        cout << "HOW DO YOU FEEL ABOUT YOUR FAMILY?" << endl;
    }
    else if (regex_search(userInput, regex(".*spouse.*"))) {
        cout << "HOW IS YOUR RELATIONSHIP WITH YOUR " << makeUppercase(userInput.substr(userInput.find("spouse"))) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*partner.*"))) {
        cout << "HOW IS YOUR RELATIONSHIP WITH YOUR " << makeUppercase(userInput.substr(userInput.find("partner"))) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*date.*"))) {
        cout << "HOW DID YOUR DATE GO?" << endl;
    }
    else if (regex_search(userInput, regex(".*love.*|.*like.*"))) {
        cout << "WHAT MAKES YOU FEEL THAT WAY ABOUT THEM?" << endl;
    }
}

void myEliza::FinancialResponse() {
    // TO DO: Implement financial response logic
}

void myEliza::WellbeingResponse() {
    // TO DO: Implement wellbeing response logic
}

void myEliza::EducationResponse() {
    // TO DO: Implement education response logic
}

void myEliza::EntertainmentResponse() {
    // TO DO: Implement entertainment response logic
}

void myEliza::GenericResponse() {

    // Check for specific patterns in user input and respond accordingly
    if (regex_search(userInput, regex(".*I am.*|.*I'm.*"))) {
        cout << "HOW LONG HAVE YOU BEEN " << makeUppercase(userInput.substr(userInput.find("I am") + 5)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I feel.*"))) {
        cout << "WHY DO YOU FEEL " << makeUppercase(userInput.substr(userInput.find("I feel") + 7)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I think.*"))) {
        cout << "WHY DO YOU THINK THAT?" << endl;
    }
    else if (regex_search(userInput, regex(".*I want.*"))) {
        cout << "YOU SAY YOU WANT " << makeUppercase(userInput.substr(userInput.find("I want") + 7)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I need.*"))) {
        cout << "WHY DO YOU NEED " << makeUppercase(userInput.substr(userInput.find("I need") + 7)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I can't.*"))) {
        cout << "YOU SAY YOU CAN'T " << makeUppercase(userInput.substr(userInput.find("I can't") + 8)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I don't.*"))) {
        cout << "WHY DON'T YOU " << makeUppercase(userInput.substr(userInput.find("I don't") + 8)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I will.*"))) {
        cout << "WHY WILL YOU " << makeUppercase(userInput.substr(userInput.find("I will") + 7)) << "?" << endl;
    }
    else if (regex_search(userInput, regex(".*I have.*"))) {
        cout << "YOU SAY YOU HAVE " << makeUppercase(userInput.substr(userInput.find("I have") + 7)) << endl;
    }
    else if (regex_search(userInput, regex(".*I was.*"))) {
        cout << "YOU SAY YOU WERE " << makeUppercase(userInput.substr(userInput.find("I was") + 6)) << endl;
    }
    else if (regex_search(userInput, regex(".*I know.*"))) {
        cout << "HOW DO YOU KNOW THAT?" << endl;
    }
    // If no specific patterns are found, generate a random generic response
    else {
        randomResponse = rand() % 5;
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
        else if (randomResponse == 4) {
            cout << "CAN YOU ELABORATE ON THAT?" << endl;
        }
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

void myEliza::NonsenseResponse() {
    randomResponse = rand() % 3;
    if (randomResponse == 0) {
        cout << "IT SEEMS YOU'RE STRUGGLING TO EXPRESS YOURSELF. TAKE YOUR TIME." << endl;
    }
    else if (randomResponse == 1) {
        cout << "I'M NOT SURE I UNDERSTAND YOU FULLY." << endl;
    }
    else if (randomResponse == 2) {
        cout << "IT'S ALRIGHT. GATHER YOUR THOUGHTS AND TRY AGAIN." << endl;
    }
}

void myEliza::NoInputResponse() {
    randomResponse = rand() % 3;
    if (randomResponse == 0) {
        cout << "PLEASE SAY SOMETHING." << endl;
    }
    else if (randomResponse == 1) {
        cout << "I'M HERE TO LISTEN. PLEASE SHARE YOUR THOUGHTS." << endl;
    }
    else if (randomResponse == 2) {
        cout << "IT SEEMS YOU'RE STRUGGLING TO EXPRESS YOURSELF. TAKE YOUR TIME." << endl;
    }
}

void myEliza::greet() {
    cout << "HOW DO YOU DO? PLEASE TELL ME YOUR PROBLEM." << endl;
}

void myEliza::farewell() {
    cout << "GOODBYE. THANK YOU FOR TALKING TO ME." << endl;
}