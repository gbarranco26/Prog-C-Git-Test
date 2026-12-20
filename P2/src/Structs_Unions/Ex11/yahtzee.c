#include <stdio.h>
#include <stdbool.h>
#include <stdlib.h>
#include "yahtzee.h"

Tirada *tira_daus(void){

	Tirada *daus = malloc(3 * sizeof(Tirada));
	if (daus == NULL){
		return NULL;
	}

	for(int i =0; i <3; i++){
		daus[i].valor = rand() % (6 - 1 + 1) + 1;
		daus[i].lletra = rand() % ('F' - 'A' + 1) + 'A';
	}

	return daus;
}


bool es_yahtzee(Tirada *daus){
	if (daus[0].valor == daus[1].valor && daus[1].valor == daus[2].valor && daus[0].lletra == daus[1].lletra && daus[1].lletra == daus[2].lletra){
		return true;
	}
	return false;
}
