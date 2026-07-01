#include <iostream>
#include <string>

using namespace std;

/*
========================================================
                PASSENGER CLASS
========================================================
*/

class Passenger
{
private:
    string fullName;
    int seatNumber;
    string classType;

public:
    Passenger()
    {
        fullName = "";
        seatNumber = 0;
        classType = "";
    }

    Passenger(string fullName, int seatNumber, string classType)
    {
        this->fullName = fullName;
        this->seatNumber = seatNumber;
        this->classType = classType;
    }

    string getFullName() const
    {
        return fullName;
    }

    int getSeatNumber() const
    {
        return seatNumber;
    }

    string getClassType() const
    {
        return classType;
    }
};




