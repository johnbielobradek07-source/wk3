#include <iostream>
#include <limits>
using namespace std;
int main() {
	double exam1 = 0.0, exam2 = 0.0;
	cout << "Enter the score for Exam 1: ";
	cin >> exam1;
	cout << "Enter the score for Exam 2: ";
	cin >> exam2;
	double totalscore = (exam1 * .6) + (exam2 * .4);
	cout << "The total score is: " << totalscore << endl;

	return 0;
}