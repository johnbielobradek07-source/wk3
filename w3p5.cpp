#include <iostream>
#include <limits>
#include <iomanip>
using namespace std;
double getPositiveDouble(const string& prompt) {
    double value;
    while (true) {
        cout << prompt;
        if (cin >> value && value >= 0) {
            return value;
        }
        cout << "Invalid input. Please enter a positive number.\n";
        cin.clear();
        cin.ignore(numeric_limits<streamsize>::max(), '\n');
    }
}
int main() {
    cout << "=== Break-Even Point Calculator ===\n";

    // Input values with validation
    double fixedCosts = getPositiveDouble("Enter fixed costs: ");
    double pricePerUnit = getPositiveDouble("Enter price per unit: ");
    double costPerUnit = getPositiveDouble("Enter cost per unit: ");
    double margin = pricePerUnit - costPerUnit;
    if (margin <= 0) {
        cout << "Error: Price per unit must be greater than cost per unit to break even.\n";
        return 1;
    }

    // Calculate break-even point
    double breakEvenUnits = fixedCosts / margin;

    // Display result
    cout << fixed << setprecision(2);
    cout << "Break-even point: " << breakEvenUnits << " units\n";
	return 0;
}