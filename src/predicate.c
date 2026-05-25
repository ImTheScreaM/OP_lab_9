#include "predicate.h"
#include "utils.h"

/*
* Предикаты
*
*/

bool isPositive(int num) {
	return num > 0;
}

bool isNegative(int num) {
	return num < 0;
}

bool isPalindrom(int num) {
	return palindrom(num);
}
