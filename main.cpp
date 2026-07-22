#include "myEliza.h"

int main() {
    
    myEliza eliza;
    string userInput;

    eliza.greet();
    getline(cin, userInput);

    while (userInput != "bye" && userInput != "Bye") {
        
        eliza.SetUserInput(userInput);
        eliza.SetResponseType();

        if (eliza.GetResponseType() == "concern") {
            eliza.ConsernResponse();
        }
        else if (eliza.GetResponseType() == "repeat") {
            eliza.RepeatResponse();
        } 
        else if (eliza.GetResponseType() == "relationship") {
            eliza.RelationshipResponse();
        }
        else if (eliza.GetResponseType() == "wellbeing") {
            eliza.WellbeingResponse();
        }
        else if (eliza.GetResponseType() == "financial") {
            eliza.FinancialResponse();
        }
        else if (eliza.GetResponseType() == "education") {
            eliza.EducationResponse();
        }
        else if (eliza.GetResponseType() == "entertainment") {
            eliza.EntertainmentResponse();
        }
        else if (eliza.GetResponseType() == "no_input") {
            eliza.NoInputResponse();
        }
        else if (eliza.GetResponseType() == "nonsense") {
            eliza.NonsenseResponse();
        }
        else if (eliza.GetResponseType() == "generic") {
            eliza.GenericResponse();
        }

        getline(cin, userInput);
    }

    eliza.farewell();
    
    return 0;
}
