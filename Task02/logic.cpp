#include "logic.h"
int divs(int number) {
	if (number < 0) {
		number *= -1;
	}

	int counter = 0;

	for (int i = 2; i < number - 1; i++) {
		if (number % i == 0) {
			counter++;
		}
	}

	return counter;
}

int divs_recursion(int number, int divider) {
    if (number < 0) {
        number *= -1;
    }

    if (divider >= number - 1) {
        if (number % divider == 0) {
            return 1;
        }
        else {
            return 0;
        }
    }
   
        
        
    else {
        if (number % divider == 0) {
            return divs_recursion(number, divider + 1) + 1;
        }
        else {
            return divs_recursion(number, divider + 1);
        }
    }
}