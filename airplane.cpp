/*
========================================================
                AIRPLANE CLASS
========================================================
*/

class Airplane
{
private:
    int totalSeats;

    int firstClassCapacity;
    int secondClassCapacity;
    int thirdClassCapacity;

public:
    Airplane(int totalSeats)
    {
        this->totalSeats = totalSeats;

        calculateSeatDistribution();
    }

    void calculateSeatDistribution()
    {
        firstClassCapacity = totalSeats * 0.15;
        secondClassCapacity = totalSeats * 0.25;

        thirdClassCapacity =
            totalSeats - firstClassCapacity - secondClassCapacity;
    }

    int getTotalSeats() const
    {
        return totalSeats;
    }

    int getFirstClassCapacity() const
    {
        return firstClassCapacity;
    }

    int getSecondClassCapacity() const
    {
        return secondClassCapacity;
    }

    int getThirdClassCapacity() const
    {
        return thirdClassCapacity;
    }

    /*
    ========================================================
                SHOW AIRPLANE INFO
    ========================================================
    */

    void showAirplaneDistribution() const
    {
        cout << "\n========== AIRPLANE DISTRIBUTION ==========\n";

        cout << "Total Seats: "
             << totalSeats
             << endl;

        cout << "First Class Capacity: "
             << firstClassCapacity
             << endl;

        cout << "Second Class Capacity: "
             << secondClassCapacity
             << endl;

        cout << "Third Class Capacity: "
             << thirdClassCapacity
             << endl;
    }
};