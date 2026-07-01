
/*
========================================================
                MAIN VIEW
========================================================
*/

class AirlineSystemUI
{
public:
    void run()
    {
         Flight flight(100);

    int option;

    do
    {
        cout << "\n=================================================\n";
        cout << "         SISTEMA DE AEROLINEA\n";
        cout << "=================================================\n";

        cout << "1. Vender Ticket\n";
        cout << "2. Mostrar asientos vendidos\n";
        cout << "3. Lista de pasajeros\n";
        cout << "4. Distribucion del avion\n";
        cout << "5. Salir\n";

        cout << "\nSelecciona una Opcion: ";
        cin >> option;

        switch (option)
        {
        /*
        ========================================================
                        SELL TICKET
        ========================================================
        */

        case 1:
        {

            flight.sellTicket();

            break;
        }

        /*
        ========================================================
                    SHOW SOLD SEATS
        ========================================================
        */

        case 2:
        {
            flight.showSoldSeatsByClass();
            break;
        }

        /*
        ========================================================
                    SHOW PASSENGERS
        ========================================================
        */

        case 3:
        {
            flight.showPassengers();
            break;
        }

        /*
        ========================================================
                SHOW AIRPLANE DISTRIBUTION
        ========================================================
        */

        case 4:
        {
            flight.getAirplane().showAirplaneDistribution();
            break;
        }

        /*
        ========================================================
                            EXIT
        ========================================================
        */

        case 5:
        {
            cout << "\nsaliendo...\n";


            // Note: logic for main app menu



            break;
        }

        /*
        ========================================================
                    INVALID OPTION
        ========================================================
        */

        default:
        {
            cout << "\nOpcion Invalida.\n";
        }
        }

    } while (option != 5);
    }
};
