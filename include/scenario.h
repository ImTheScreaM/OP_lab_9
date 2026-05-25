#ifndef SCENARIO_H
#define SCENARIO_H

#include <stdbool.h>

typedef bool (*Predicate)(int);
typedef int (*Transform)(int);

typedef struct {
	Predicate predicate;
	Transform transform;
	int mode;
} Scenario;


void createScenario(int num_mode,
					Scenario *s);

#endif
