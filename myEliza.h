#ifndef MYELIZA_H
#define MYELIZA_H

#include <iostream>
#include <string>
#include <regex>
#include <vector>
#include <cstdlib>
using namespace std;

class myEliza {

    public:

        myEliza();
        void greet();
        void farewell();
        void SetUserInput(string input);
        void SetResponseType();
        string GetResponseType();
        void GenericResponse();
        void RepeatResponse();

    private:

        vector<string> userInputs;
        string userInput;
        string responseType;
        int repeatCount;
        int randomResponse;

};

#endif 