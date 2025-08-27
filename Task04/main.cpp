#include <iostream>
#include "util.h"
#include "logic.h"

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

	int* reverse_array = new int[size];
	make_reverse_array(array, size, reverse_array);

	cout << "Reverse array: \n";
	cout << print_array(reverse_array, size);

	return 0;
}