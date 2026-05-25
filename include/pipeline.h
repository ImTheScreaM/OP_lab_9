#ifndef PIPELINE_H
#define PIPELINE_H

#include "scenario.h"

void pipeline(int array_numbers[],
							size_t size_array,
							Predicate predicate,
							Transform transform,
							int mode);

#endif