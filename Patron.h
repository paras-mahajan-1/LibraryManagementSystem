#include <string>
#include <vector>
#include <cctype>



class Patron{
    std::string USERNAME;
    int CARDNUMBER;
    int FEES;            // Any amount due by the patron
    public:
        std::string username()const;
        int cardnumber()const;
        int fees()const;
        Patron(std::string Username, int Cardnumber, int Fees):
        USERNAME(Username), CARDNUMBER(Cardnumber), FEES(Fees)
        {

        }
        bool checkfee();  // Any amount due by patron will return true
        void setfee(int i); // Set the amount as fees due
};

