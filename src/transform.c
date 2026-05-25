#include <stdlib.h>

#include "transform.h"
#include "utils.h"

/*
 * Преобразования
 *
 */

int transform(int num) {
	return num * num * num - firstDigit(num) * lastDigit(num);
}

int square(int num) {
	return num * num;
}

int absoluteValue(int num) {
	return abs(num);
}