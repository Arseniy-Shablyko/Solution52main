#include "logic.h"
void make_reverse_array(int* array, int size, int* reverse_array) {
	size -= 1;
	for (int i = 0; i - 1 < size; i++) {
		reverse_array[i] = array[size - i];
	}
}