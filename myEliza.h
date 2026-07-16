#ifndef MYELIZA_H
#define MYELIZA_H

#include <iostream>
#include <string>
#include <regex>
#include <vector>
using namespace std;

class myEliza {

    public:

        myEliza();
        void greet();
        void farewell();
        void SetUserInput(string input);

    private:

        vector<string> userInputs;

};

#endif 