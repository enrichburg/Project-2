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
        for (size_t i = 0; i < userInputs.size(); ++i) {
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
    else if (regex_search(userInput, regex(".*exercise.*|.*vitamin.*|.*relax.*|.*sleep.*|.*stress.*|.*health.*|.*diet.*"))) {
        responseType = "wellbeing";
    }
    else if (regex_search(userInput, regex(".*money.*|.*saving.*|.*invest.*|.*bankrupt.*|.*debt.*|.*financial.*|.*job.*|.*work.*"))) {
        responseType = "financial";
    }
    else if (regex_search(userInput, regex(".*course.*|.*university.*|.*college.*|.*studi.*|.*education.*|.*student.*|.*school.*|.*teacher.*|.*exam.*"))) {
        responseType = "education";
    }
    else if (regex_search(userInput, regex(".*concert.*|.*movie.*|.*danc.*|.*restaurant.*|.*bar.*|.*game.*|.*hobby.*|.*music.*"))) {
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

void myEliza::ConsernResponse() {
    if (regex_search(userInput, regex(".*suicide.*"))) {
        cout << "I'M VERY CONCERNED ABOUT WHAT YOU'RE GOING THROUGH. PLEASE CONTACT EMERGENCY SERVICES OR A CRISIS HOTLINE NOW, AND TELL SOMEONE YOU TRUST." << endl;
    }
    else if (regex_search(userInput, regex(".*kill.*"))) {
        cout << "THOUGHTS OF KILLING OR BEING KILLED ARE SERIOUS. PLEASE MOVE AWAY FROM ANY DANGER AND CONTACT EMERGENCY SERVICES OR SOMEONE YOU TRUST." << endl;
    }
    else if (regex_search(userInput, regex(".*die.*"))) {
        cout << "TALKING ABOUT DEATH CAN SIGNAL A SERIOUS CRISIS. ARE YOU IN IMMEDIATE DANGER? PLEASE CONTACT EMERGENCY SERVICES OR A CRISIS HOTLINE." << endl;
    }
    else if (regex_search(userInput, regex(".*hurt.*"))) {
        cout << "I'M SORRY YOU'RE HURTING. PLEASE TELL SOMEONE YOU TRUST AND SEEK IMMEDIATE HELP IF YOU MAY HURT YOURSELF OR SOMEONE ELSE." << endl;
    }
    else if (regex_search(userInput, regex(".*hate.*"))) {
        cout << "THAT SOUNDS LIKE A VERY INTENSE FEELING. WHAT HAPPENED TO MAKE YOU FEEL THIS WAY?" << endl;
    }
    else if (regex_search(userInput, regex(".*harm.*"))) {
        cout << "YOUR SAFETY MATTERS. PLEASE MOVE AWAY FROM ANYTHING YOU COULD USE TO CAUSE HARM AND CONTACT SOMEONE YOU TRUST." << endl;
    }
    else {
        cout << "I'M CONCERNED ABOUT YOU. CAN YOU TELL ME MORE ABOUT WHAT IS HAPPENING?" << endl;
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
    if (regex_search(userInput, regex(".*bankrupt.*"))) {
        cout << "WHAT HAS LED YOU TO THINK ABOUT BANKRUPTCY?" << endl;
    }
    else if (regex_search(userInput, regex(".*debt.*"))) {
        cout << "HOW DOES YOUR DEBT AFFECT YOU?" << endl;
    }
    else if (regex_search(userInput, regex(".*saving.*|.*money.*"))) {
        cout << "WHAT ARE YOU HOPING TO SAVE MONEY FOR?" << endl;
    }
    else if (regex_search(userInput, regex(".*invest.*"))) {
        cout << "WHAT INTERESTS YOU ABOUT INVESTING?" << endl;
    }
    else if (regex_search(userInput, regex(".*job.*|.*work.*"))) {
        cout << "HOW DO YOU FEEL ABOUT YOUR WORK?" << endl;
    }
    else {
        cout << "WHAT CONCERNS YOU MOST ABOUT YOUR FINANCES?" << endl;
    }
}

void myEliza::WellbeingResponse() {
    if (regex_search(userInput, regex(".*exercise.*"))) {
        cout << "WHAT KIND OF EXERCISE DO YOU ENJOY?" << endl;
    }
    else if (regex_search(userInput, regex(".*vitamin.*|.*diet.*"))) {
        cout << "WHAT MADE YOU START THINKING ABOUT YOUR NUTRITION?" << endl;
    }
    else if (regex_search(userInput, regex(".*sleep.*"))) {
        cout << "HOW HAS YOUR SLEEP BEEN AFFECTING YOU?" << endl;
    }
    else if (regex_search(userInput, regex(".*stress.*|.*relax.*"))) {
        cout << "WHAT HELPS YOU MANAGE YOUR STRESS?" << endl;
    }
    else {
        cout << "HOW HAVE YOU BEEN FEELING PHYSICALLY AND EMOTIONALLY?" << endl;
    }
}

void myEliza::EducationResponse() {
    if (regex_search(userInput, regex(".*exam.*|.*test.*"))) {
        cout << "WHAT PART OF THE EXAM ARE YOU MOST CONCERNED ABOUT?" << endl;
    }
    else if (regex_search(userInput, regex(".*studi.*|.*learn.*"))) {
        cout << "WHAT ARE YOU CURRENTLY STUDYING?" << endl;
    }
    else if (regex_search(userInput, regex(".*teacher.*|.*professor.*"))) {
        cout << "HOW DO YOU FEEL ABOUT YOUR TEACHER?" << endl;
    }
    else if (regex_search(userInput, regex(".*course.*|.*class.*"))) {
        cout << "WHAT DO YOU THINK OF YOUR COURSES?" << endl;
    }
    else {
        cout << "WHAT DO YOU FIND MOST INTERESTING ABOUT YOUR EDUCATION?" << endl;
    }
}

void myEliza::EntertainmentResponse() {
    if (regex_search(userInput, regex(".*concert.*|.*music.*"))) {
        cout << "WHAT KIND OF MUSIC DO YOU ENJOY?" << endl;
    }
    else if (regex_search(userInput, regex(".*movie.*"))) {
        cout << "WHAT KIND OF MOVIES DO YOU LIKE?" << endl;
    }
    else if (regex_search(userInput, regex(".*danc.*"))) {
        cout << "WHAT DO YOU ENJOY ABOUT DANCING?" << endl;
    }
    else if (regex_search(userInput, regex(".*restaurant.*|.*bar.*"))) {
        cout << "WHAT DO YOU LIKE ABOUT GOING THERE?" << endl;
    }
    else if (regex_search(userInput, regex(".*game.*|.*hobby.*"))) {
        cout << "TELL ME MORE ABOUT YOUR HOBBY." << endl;
    }
    else {
        cout << "WHAT DO YOU LIKE TO DO FOR FUN?" << endl;
    }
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
