#include <stdio.h>
#include "mult_matrius.h"
#include <assert.h>

int main(void){
	int A[3][2] = {{-1, 4},{2, -5},{-3, 6}};
	int B[2][4] = {{1, 2, 3, 4},{4, 3, 2, 1}};
	int C[3][4];
	multiplica(3, 2, 4, A, B, C);
	assert(C[0][0]==15);
	assert(C[0][1]==10);
	assert(C[0][2]==5);
	assert(C[0][3]==0);
	return 0;
}
