
#include <iostream>
#include "Spaceship.h"

int main() {

    SpaceShip::printFleetSummary();

    SpaceShip ship1("Falcon", 200.0);
    SpaceShip ship2("Voyager", 300.0);

    const SpaceShip flagship("Dreadnought-X", 450.0);

    std::cout << "Ships information:\n\n";

    ship1.printStatus();
    ship2.printStatus();
    flagship.printStatus();

    ship1.refuel(50.0);

    std::cout << "After refueling:\n";
    ship1.printStatus();


    flagship.printStatus();

    SpaceShip::printFleetSummary();

    {
        std::cout << "Creating temporary ship:\n";

        SpaceShip temp("Temporary", 100.0);

        std::cout << "Ships inside block: " << SpaceShip::getTotalShips() << "\n";
    }

    std::cout << "\nAfter block:\n";

    SpaceShip::printFleetSummary();

    return 0;
}
