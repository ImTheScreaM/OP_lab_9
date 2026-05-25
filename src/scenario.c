#include <stdio.h>

#include "scenario.h"
#include "predicate.h"
#include "transform.h"
#include "utils.h"

/*
* Выбор сценария
*
* @brief Создание сценария
*
* @param num_mode Номер сценария
* @param *s Структура сценария
*/

void createScenario(int num_mode,
					Scenario *s)
{

  switch (num_mode) {
	case 1:

	  s->predicate = isPositive;
	  s->transform = transform;
	  s->mode = 1;

	  break;
	case 2:

	  s->predicate = palindrom;
	  s->transform = square;
	  s->mode = 2;

	  break;
	case 3:

	  s->predicate = isNegative;
	  s->transform = absoluteValue;
	  s->mode = 3;

	  break;
	default:
	  printf("Неизвестная ошибка");
	}
}
