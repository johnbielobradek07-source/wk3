#include <iostream>
#include <iomanip>
#include <limits>
using namespace std;
int main() {
	double purchasePrice, currentPrice;
	cout << "Enter the purchase price of the stock: ";
	cin >> purchasePrice;
	cout << "Enter the current price of the stock: ";
	cin >> currentPrice;
	double percentageChange = ((currentPrice - purchasePrice) / purchasePrice) * 100;
	cout << "The percentage change is: " << fixed << setprecision(2) << percentageChange << "%" << endl;
	return 0;
}