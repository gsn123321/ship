#pragma once
class SpaceShip
{
private:
    const int id;
    const char* const model;
    double fuel;

    static int totalShips;
    static int nextId;

public:
    SpaceShip(const char* modelName, double initialFuel);
    ~SpaceShip();

    void refuel(double amount);
    void printStatus() const;

    int getId() const;
    const char* getModel() const;
    double getFuel() const;

    static int getTotalShips();
    static void printFleetSummary();
};

