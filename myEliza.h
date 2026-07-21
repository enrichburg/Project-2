#ifndef MYELIZA_H
#define MYELIZA_H

#include <iostream>
#include <string>
#include <regex>
#include <vector>
#include <cstdlib>
#include <cctype>

using namespace std;

class myEliza {

    public:

        myEliza();

        void greet();
        void farewell();

        // sets user input, stores it in a vector, and checks for repeated inputs
        void SetUserInput(string input);

        void SetResponseType();
        string GetResponseType();

        // generates responses based on user input
        void GenericResponse();
        void RepeatResponse();
        void NoInputResponse();
        void ConsernResponse();
        void RelationshipResponse();
        void FinancialResponse();
        void WellbeingResponse();
        void EducationResponse();
        void EntertainmentResponse();
        void NonsenseResponse();

        int CheckForRepeats();

        // converts a string to uppercase for responses
        string makeUppercase(string input);

    private:

        // stores all user inputs
        vector<string> userInputs;
        string userInput;
        // stores the type of response to be given
        string responseType;
        int repeatCount;
        // stores a random number for generating random responses
        int randomResponse;

};

#endif 