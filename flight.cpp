/*
========================================================
                FLIGHT CLASS
========================================================
*/

class Flight
{
private:
    static const int MAX_SEATS = 200;

    Airplane airplane;

    Passenger firstClassPassengers[MAX_SEATS];
    Passenger secondClassPassengers[MAX_SEATS];
    Passenger thirdClassPassengers[MAX_SEATS];

    int soldFirstClassSeats;
    int soldSecondClassSeats;
    int soldThirdClassSeats;

public:
    Flight(int totalSeats)
        : airplane(totalSeats)
    {
        soldFirstClassSeats = 0;
        soldSecondClassSeats = 0;
        soldThirdClassSeats = 0;
    }

    /*
    ========================================================
                    SELL TICKET
    ========================================================
    */

    void sellTicket()
    {
        int classOption;
        string passengerName;

        cout << "\n========== VENDER TICKET ==========\n";

        cin.ignore();

        cout << "Ingresar nombre completo: ";
        getline(cin, passengerName);

        cout << "\nSelecciona clase:\n";
        cout << "1. Primera clase\n";
        cout << "2. Segunda clase\n";
        cout << "3. Tercera clase\n";

        cout << "selecciona: ";
        cin >> classOption;

        switch (classOption)
        {
        case 1:
            sellFirstClassTicket(passengerName);
            break;

        case 2:
            sellSecondClassTicket(passengerName);
            break;

        case 3:
            sellThirdClassTicket(passengerName);
            break;

        default:
            cout << "\nInvalid option.\n";
        }
    }

private:

    /*
    ========================================================
                FIRST CLASS SALE
    ========================================================
    */

    void sellFirstClassTicket(const string& passengerName)
    {
        if (soldFirstClassSeats >= airplane.getFirstClassCapacity())
        {
            cout << "\nPrimera clase llena.\n";
            return;
        }

        int seatNumber = soldFirstClassSeats + 1;

        firstClassPassengers[soldFirstClassSeats] =
            Passenger(passengerName, seatNumber, "Primera clase");

        soldFirstClassSeats++;

        cout << "\nVenta Exitosa.\n";
        cout << "Pasajero: " << passengerName << endl;
        cout << "Clase: Priemra clase\n";
        cout << "Numero de silla: " << seatNumber << endl;
    }

    /*
    ========================================================
                SECOND CLASS SALE
    ========================================================
    */

    void sellSecondClassTicket(const string& passengerName)
    {
        if (soldSecondClassSeats >= airplane.getSecondClassCapacity())
        {
            cout << "\nSegunda clase llena.\n";
            return;
        }

        int seatNumber = soldSecondClassSeats + 1;

        secondClassPassengers[soldSecondClassSeats] =
            Passenger(passengerName, seatNumber, "Segunda clase");

        soldSecondClassSeats++;


        cout << "\nVenta Exitosa.\n";
        cout << "Pasajero: " << passengerName << endl;
        cout << "Clase: Segunda clase\n";
        cout << "Numero de silla: " << seatNumber << endl;
    }

    /*
    ========================================================
                THIRD CLASS SALE
    ========================================================
    */

    void sellThirdClassTicket(const string& passengerName)
    {
        if (soldThirdClassSeats >= airplane.getThirdClassCapacity())
        {
            cout << "\nTercera clase llena.\n";
            return;
        }

        int seatNumber = soldThirdClassSeats + 1;

        thirdClassPassengers[soldThirdClassSeats] =
            Passenger(passengerName, seatNumber, "Tercera clase");

        soldThirdClassSeats++;

        cout << "\nVenta Exitosa.\n";
        cout << "Pasajero: " << passengerName << endl;
        cout << "Clase: Tercera clase\n";
        cout << "Numero de silla: " << seatNumber << endl;
    }

public:

    const Airplane& getAirplane() const
    {
        return airplane;
    }

    /*
    ========================================================
                SHOW SOLD SEATS
    ========================================================
    */

    void showSoldSeatsByClass() const
    {
        cout << "\n========== ASIENTOS VENDIDOS ==========\n";

        cout << "Vendida en primera clase: "
             << soldFirstClassSeats
             << "/"
             << airplane.getFirstClassCapacity()
             << endl;

        cout << "Vendida en segunda clase: "
             << soldSecondClassSeats
             << "/"
             << airplane.getSecondClassCapacity()
             << endl;

        cout << "Vendida en tercera clase: "
             << soldThirdClassSeats
             << "/"
             << airplane.getThirdClassCapacity()
             << endl;
    }

    /*
    ========================================================
                SHOW PASSENGERS
    ========================================================
    */

    void showPassengers() const
    {
        cout << "\n========== LISTA DE PASAJEROS ==========\n";

        showFirstClassPassengers();
        showSecondClassPassengers();
        showThirdClassPassengers();
    }

private:

    void showFirstClassPassengers() const
    {
        cout << "\n--- PRIMERA CLASE ---\n";

        if (soldFirstClassSeats == 0)
        {
            cout << "No hay pasajeros registrados.\n";
            return;
        }

        for (int i = 0; i < soldFirstClassSeats; i++)
        {
            cout << "Pasajero: "
                 << firstClassPassengers[i].getFullName()
                 << " | Asiento: "
                 << firstClassPassengers[i].getSeatNumber()
                 << endl;
        }
    }

    void showSecondClassPassengers() const
    {
        cout << "\n--- SEGUNDA CLASE ---\n";

        if (soldSecondClassSeats == 0)
        {
            cout << "No hay pasajeros registrados\n";
            return;
        }

        for (int i = 0; i < soldSecondClassSeats; i++)
        {
            cout << "Pasajero: "
                 << secondClassPassengers[i].getFullName()
                 << " | Asiento: "
                 << secondClassPassengers[i].getSeatNumber()
                 << endl;
        }
    }

    void showThirdClassPassengers() const
    {
        cout << "\n--- TERCERA CLASE ---\n";

        if (soldThirdClassSeats == 0)
        {
            cout << "No hay pasajeros registrados\n";
            return;
        }

        for (int i = 0; i < soldThirdClassSeats; i++)
        {
            cout << "Pasajero: "
                 << thirdClassPassengers[i].getFullName()
                 << " | Asiento: "
                 << thirdClassPassengers[i].getSeatNumber()
                 << endl;
        }
    }
};
