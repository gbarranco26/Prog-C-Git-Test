#include <stdio.h>
#include "matriu_identitat.h"
#include <stdbool.h>
#include <assert.h>

int main(void){
	int tauler[2][2] = {{1, 0}, {0, 1}};
	int tauler2[2][2] = {{1, 0}, {1, 0}};
	assert(check_identitat(2, 2, tauler)==true);
	assert(check_identitat(2, 2, tauler2)==false);
	return 0;
}
