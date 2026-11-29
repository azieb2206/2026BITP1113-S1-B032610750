#include <iostream>
#include <cmath>
using namespace std;

void getInput(int&, int&, int&, int&);
void displayProjection(int, int, int, int);

int main()
{
    int population, births, deaths, years;

    getInput(population, births, deaths, years);
    displayProjection(population, births, deaths, years);

    return 0;
}

// Reads and validates all four inputs; results come back by reference
void getInput(int& population, int& births, int& deaths, int& years)
{
    cout << "Enter size of a population (Minimum 2): ";
    cin >> population;
    while (population < 2)
    {
        cout << "Invalid Population." << endl;
        cout << "Enter size of a population (Minimum 2): ";
        cin >> population;
    }

    cout << "Enter approximate number of births (Annually): ";
    cin >> births;
    cout << "Enter approximate number of deaths (Annually): ";
    cin >> deaths;

    cout << "Enter number of projected years (Minimum 1) : ";
    cin >> years;
    while (years < 1)
    {
        cout << "Invalid Year." << endl;
        cout << "Enter number of projected years (Minimum 1) : ";
        cin >> years;
    }
}

// N = P (1 + B)(1 - D), B and D = births / deaths per current population
void displayProjection(int population, int births, int deaths, int years)
{
    double current = population;

    for (int year = 1; year <= years; year++)
    {
        double birthRate = births / current;
        double deathRate = deaths / current;
        current = current * (1 + birthRate) * (1 - deathRate);
        cout << "Projected population for Year " << year << " is "
            << static_cast<int>(round(current)) << endl;
        current = round(current);
    }
}