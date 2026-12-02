#include <stdio.h>
#include "conjunts_iguals.h"
#include <assert.h>

int main(void){
	int a[] = {5, 1, 2, 5, 7, 1, 8, 12};
	int b[] = {7, 12, 8, 5, 1, 8, 2};
	int c[] = {5, 1, 2};
	int d[] = {7, 1};
	assert(conjunts_iguals(a, b, 8, 7) == true);
	assert(conjunts_iguals(c, d, 3, 2) == false); 
	printf("Tots els asserts han passat.\n");
	return 0;
}
