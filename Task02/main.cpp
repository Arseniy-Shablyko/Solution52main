#include <iostream>
#include "logic.h"
using namespace std;

int main() {
	int number;

	cout << "Input your number: ";
	cin >> number;

	int counter = divs(number);
	cout << "Number of divider: " << counter << endl;

	int counter_r = divs_recursion(number, 2);
	cout << "Number of divider(r): " << counter_r;

	return 0;
}