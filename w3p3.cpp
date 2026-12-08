#include <iostream> 
#include <iomanip>
#include <limits>
using namespace std;
int main() {
	double mealtotal = 0.0;
	const double tipRate = 0.15;
	cout << "Enter the total cost of the meal: ";
	cin >> mealtotal;
	cout << "The tip amount is: " << fixed << setprecision(2) << mealtotal * tipRate << endl;
	cout << "The total amount is: " << fixed << setprecision(2) << mealtotal + (mealtotal * tipRate) << endl;
	return 0;
}
