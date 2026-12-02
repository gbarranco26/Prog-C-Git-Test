#include <stdio.h>
#include "repes.h"
#include <assert.h>

int main(void){
	int nums[] = {2, 3, 2, 4, 3};
	int resultat[11] = {0};

	repes(nums, 5, resultat);
	assert(resultat[0] == 3);
	assert(resultat[1] == 2);
	assert(resultat[2] == 2);
	assert(resultat[3] == 3);
	assert(resultat[4] == 2);
	assert(resultat[5] == 4);
	assert(resultat[6] == 1);
	printf("Tots els asserts han passat!\n");
	return 0;
}
