#include <stdio.h>
#include <stdbool.h>
#include <assert.h>
#include "adn_igual.h"

int main(void){
	char a[8] = {'A','T','G','C','G','T','A','T'};
	char b[8] = {'A','T','A','T','G','C','G','T'};
	assert(iguals_ciclic(a, 8, b, 8)==true);
	assert(iguals_ciclic(a, 3, b, 2)==false);
	return 0;
}
