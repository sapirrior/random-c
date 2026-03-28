/* 
   This main.c is an example code that
   Shows the usages of src/random.h
*/

#include <stdio.h>
#include "src/random.h" // Dont forget to include it!

int main(void) {
	init_rand(); // Must run this at first, it works as seed number.
	
	int random_range_e = rand_range(10);
	printf("Random_Range Example: %d\n", random_range_e);
	
	int random_min_max_e = rand_min_max(10, 20);
	printf("Random_Min_Max Example: %d\n", random_min_max_e);
	
	return 0;
}
