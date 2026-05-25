#include <stdlib.h>

#include "utils.h"


/*
* Вспомогательные функции
 *
 */

bool palindrom(int num) {
	num = abs(num);

	int original = num;
	int reversed = 0;

	while (num > 0) {
		reversed = reversed * 10 + num % 10;
		num /= 10;
	}

	return original == reversed;
}

int lastDigit(int num) {
	return abs(num % 10);
}

int firstDigit(int num) {
	num = abs(num);

	while (num >= 10) {
		num /= 10;
	}

	return num;
}
