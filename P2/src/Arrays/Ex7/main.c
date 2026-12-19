#include <stdio.h>
#include <assert.h>
#include "vector_ordenat_especial.h"

int main(void){
	int v[6] = {1, 2, 3, 4, 5, 6};
	ordenar(v, 6);
	assert(v[0] == 2);
	assert(v[5] == 1);
	assert(v[2] == 6);
	return 0;
}
