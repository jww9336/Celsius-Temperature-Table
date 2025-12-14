#include <iostream>
#include <iomanip>
using namespace std;

// Named constants
const int MIN_F = 0;
const int MAX_F = 20;

// Function prototype
double getCelsius(int fahrenheit);

int main()
{
    // Display table title
    cout << "Fahrenheit to Celsius Table\n";
    cout << "----------------------------\n";

    // Display column headers
    cout << setw(12) << "Fahrenheit" << setw(12) << "Celsius" << endl;

    // Loop through Fahrenheit values
    for (int f = MIN_F; f <= MAX_F; f++)
    {
        double celsius = getCelsius(f);

        cout << setw(12) << f
            << setw(12) << fixed << setprecision(1) << celsius
            << endl;
    }

    return 0;
}

/*
Function: getCelsius
Purpose: Converts a temperature from Fahrenheit to Celsius
Parameters:
    fahrenheit (int) - temperature in degrees Fahrenheit
Returns:
    double - equivalent temperature in degrees Celsius
Preconditions:
    fahrenheit is a valid integer temperature
Postconditions:
    returns the converted Celsius temperature
*/
double getCelsius(int fahrenheit)
{
    return (5.0 / 9.0) * (fahrenheit - 32);
}
