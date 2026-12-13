#include <stdio.h>
#include "paraula_frequent.h"
#include <assert.h>
#include <string.h>
int main (void){
	int n= 0;
	char prova1[][MAX_PARAULA + 1] = {"hola", "hola", "pasa", "pasa"};
	char prova2[] [MAX_PARAULA + 1] = {"pa", "amb", "pa", "oli", "amb", "pa"};
	assert(strcmp(paraula_frequent (prova1, 4), "hola") == 0);
	assert(strcmp(paraula_frequent(prova2, 6), "oli") == 0);
	printf("Aquest programa et donará la paraula menys escrita en la frase que escriguis(max 30 paraules).\n");
	printf("quantes paraules vols introduir?\n");
	if (scanf("%d", &n) != 1 || n <= 0){
		return 1;
	}
	char paraules[30] [MAX_PARAULA + 1];

	printf("Posa la teva frase:\n");
	int i = 0;
	while (i < n && scanf("%30s", paraules[i])) {
				i++;
				}
	if (i != n){
		return 1;
		}
	printf("la paraula menys usada es %s", paraula_frequent(paraules, n));
	return 0;
}
