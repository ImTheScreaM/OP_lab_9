#include <stdio.h>

#include "pipeline.h"


/*
 * Pipeline
 *
 */

void pipeline(int *array_numbers,
			  size_t size_array,
			  Predicate predicate,
			  Transform transform,
			  int mode)

{

  int result = 0;
  unsigned char found = 0;

  for (size_t ind = 0; ind < size_array; ind++) {
	if (predicate(*(array_numbers + ind))) {

	  int value = transform(*(array_numbers + ind));

	  if (!found) {
	  	result = value;
	  	found = 1;
	  }
	  else {
		 switch (mode) {
		 	case 1:
			 result += value;
			 break;
		 	case 2:
			 if (value > result) {
			   result = value;
			 }
			 break;
		 	case 3:
			 if (value > result) {
			   result = value;
			 }
			 break;
		}
	 }
   }
 }

  if (size_array == 0) {
	printf("Массив пуст\n");
  }

  else if (!found) {
	printf("Нет подходящий элементов\n");
  }

  else {
	printf("Результат: %d\n",result);
  }

}
