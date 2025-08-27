#include <iostream>
#include "logic.h"
using namespace std;

int main() {
	int size;

	cout << "Input size of array: ";
	cin >> size;

	int* array = new int[size];
	int number = 0;

	cout << "Initialize array: ";
	for (int i = 0; i < size; i++) {
		cin >> number;
		array[i] = number;
	}

	int sum = count_array_sum(array, size);
	cout << "Sum = " << sum << endl;

	int sum_r = count_array_sum_recursion(array, size);
	cout << "Sum(recursion) = " << sum_r << endl;

	return 0;
}