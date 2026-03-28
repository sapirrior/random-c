#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include "random.h"

void init_rand() {
	struct timespec ts;
	clock_gettime(CLOCK_MONOTONIC, &ts);
	unsigned int seed = (unsigned int)(ts.tv_sec ^ ts.tv_nsec);
	srand(seed);
}

int rand_range(int num) {
	if (num <= 0) {
		return 0;
	}
	int n = (rand() % num) + 1;
	return n;
}

int rand_min_max(int min, int max) {
	if (max < min) {
		return 0;
	}
	int n = (rand() % (max - min + 1)) + min;
	return n;
}