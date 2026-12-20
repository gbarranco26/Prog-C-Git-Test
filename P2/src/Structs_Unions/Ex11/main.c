#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "yahtzee.h"
#include <time.h>

int main(void){
	srand(time(NULL));
	Tirada *daus=tira_daus();
	if (daus == NULL) {
		return 1;
	}
	for(int i=0; i<3; i++){
		printf("daus[%d] = %d, %c\n", i, daus[i].valor, daus[i].lletra);
	}
	if (es_yahtzee(daus)){
		printf("Yahtzee!");
	}else{
		printf("Torna a intentar-ho.\n");
	}
	free(daus);
	return 0;
}
