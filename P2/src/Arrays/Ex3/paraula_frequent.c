#include "paraula_frequent.h"
#include <string.h>

char *paraula_frequent(char paraules[] [MAX_PARAULA + 1], int n){
	int repes_min = n;
	int contador = 0;
	int pos_min = 0;
	for(int i=0; i < n; i++){
		for(int j=0; j < n; j++){
		       if (strcmp(paraules[j], paraules[i])==0){
		       		contador ++;
		       }
		}
       		if (contador < repes_min){
 			repes_min = contador;
			pos_min = i;
		}
		contador = 0;
	}
	return paraules[pos_min];
}
		
