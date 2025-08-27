#include "logic.h"
int count_array_sum(int* array, int size) {
	int sum = 0;

	for (int i = 0; i < size; i++) {
		sum += array[i];
	}

	return sum;
}

int count_array_sum_recursion(int* array, int size) {
	if (array[0] == size) {
		return array[0];
	}

	return count_array_sum_recursion(array, size - 1) + array[size - 1];
}