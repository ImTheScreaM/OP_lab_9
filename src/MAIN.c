/*----------------------------------------------------------------------------------------|
|  MAIN.c                                                                                 |
|  version 0.0.1                                                                          |
|                                                                                         |
|                                                                                         |
|  Назначение:                                                                            |
|    Дан массив целых чисел, интерпретируемый как журнал диагностических показаний, для   |
|    которого должны поддерживаться несколько сценариев конвейерной обработки, выбираемых |
|    во время выполнения программы. Разработать фабрику конвейеров, формирующую по        |
|    номеру диагностического сценария набор callback-функций для универсального алгоритма |
|    pipeline, включающий предикат отбора, функцию преобразования и функцию агрегирования |
|    результата. С использованием разработанной фабрики реализовать следующие сценарии    |
|    обработки массива:                                                                   |
|      сценарий 1 должен отбирать положительные элементы, преобразовывать                 |
|    их по правилу x = x3 - старшая_цифра(x) * младшая_цифра(x) и вычислять сумму         |
|    результатов;                                                                         |
|      сценарий 2 должен отбирать элементы-палиндромы, заменять их квадратами и           |
|    определять сумму преобразованных значений;                                           |
|      сценарий 3 должен отбирать отрицательные                                           |
|    элементы, заменять их модулями и определять максимум среди полученных значений.      |
|    Необходимо предусмотреть обработку неверного номера сценария, а также корректную     |
|    работу для пустого массива и для случая, когда ни один элемент не прошёл фильтрацию. |
|                                                                                         |
|                                                                                         |
|  Входные данные:                                                                        |
|   Массив чисел                                                                          |
|                                                                                         |
|  Выходные данные:                                                                       |
|    Число                                                                                |
|                                                                                         |
|  Автор:                                                                                 |
|    ст. Старов А.В                                                                       |
|    Белгород: 23.04.2026                                                                 |
|                                                                                         |
|  Пример использования:                                                                  |
|    ./app                                                                                |
|-----------------------------------------------------------------------------------------*/


#include <stdio.h>
#include <stdint.h>

#include "scenario.h"
#include "pipeline.h"


#define OK                0
#define ERR_SIZE_ARRAY    1
#define ERR_MODE_SCENARIO 2

#define MSG_OK            "Success..\n"
#define MSG_SIZE_ARRAY    "Размер должен быть от 0 до 100\n"
#define MSG_MODE_SCENARIO "Режимов всего 3.\n"

#define SCENARIO_COUNT    3

int main()
{

  unsigned char ret_res = OK;
  size_t size_array;

  printf("Введите размер массива: \n");
  scanf("%zu",&size_array);

  ret_res = (size_array > 100) ?
            ERR_SIZE_ARRAY :
            OK;

  int array_numbers[size_array];

  printf("Введите массив: \n");

  for(size_t count_num = 0;
      count_num < size_array;
      count_num++) {
    scanf("%d",&array_numbers[count_num]);
  }

  uint8_t scenario_mode;
  Scenario s;

  printf("Введите режим сценария; 1,2,3: \n");
  scanf("%hhu",&scenario_mode);

  ret_res = (scenario_mode > SCENARIO_COUNT ||
             scenario_mode == 0) ?
             ERR_MODE_SCENARIO :
             OK;


  switch(ret_res) {
    case 0:
      createScenario(scenario_mode,&s);

      pipeline(
          array_numbers,
          size_array,
          s.predicate,
          s.transform,
          s.mode
          );


      break;
    case 1:
      printf(MSG_SIZE_ARRAY);
      break;
    case 2:
      printf(MSG_MODE_SCENARIO);
      break;
    default:
      printf("Неизвестная ошибка\n");
  }

  return ret_res;
}
