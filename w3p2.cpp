#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;

int quantity = 0;

int main() {
	double currentPrice;
	cout << "Enter current stock price: ";
	cin >> currentPrice;
	cout << "Enter quantity of stock: ";
	cin >> quantity;
	double currentvalue = currentPrice * quantity;
	cout << "The current value of the stock is: " << fixed << setprecision(2) << currentvalue << endl;



	return 0;
}