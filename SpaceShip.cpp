
#include "Spaceship.h"
#include <iostream>
#include <cstring>

int SpaceShip::totalShips = 0;
int SpaceShip::nextId = 1000;

char* copyModel(const char* name) {
    char* newModel = new char[strlen(name) + 1];
    strcpy_s(newModel, strlen(name) + 1, name);

    return newModel;
}

SpaceShip::SpaceShip(const char* modelName, double initialFuel)
    : id(nextId++), model(copyModel(modelName)),
    fuel(initialFuel < 0 ? 0 : initialFuel) {

    ++totalShips;
}

SpaceShip::~SpaceShip() {
    delete[] model;
    --totalShips;
}

void SpaceShip::refuel(double amount) {
    if (amount > 0) {
        fuel += amount;
    }
}

void SpaceShip::printStatus() const {
    std::cout << "ID: " << id << "\n";
    std::cout << "Model: " << model << "\n";
    std::cout << "Fuel: " << fuel << " tons\n\n";
}

int SpaceShip::getId() const {
    return id;
}

const char* SpaceShip::getModel() const {
    return model;
}

double SpaceShip::getFuel() const {
    return fuel;
} 

int SpaceShip::getTotalShips() {
    return totalShips;
}

void SpaceShip::printFleetSummary() {
    std::cout << "\nTotal ships: " << totalShips << "\n";
    std::cout << "Next ID: " << nextId << "\n\n";
}
