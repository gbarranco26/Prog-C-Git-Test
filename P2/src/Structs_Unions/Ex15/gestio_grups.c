#include <stdio.h>
#include "gestio_grups.h"

void distribuir_estudiants(struct Estudiant *estudiants, int n) {
	for(int i=0; i<n; i++){
		if (estudiants[i].nota >= 70) {
			estudiants[i].grup = 'A';
		}
		else if (estudiants[i].nota >= 40){
			estudiants[i].grup = 'C';
		}
	}
}

void mostrar_grup(struct Estudiant *estudiants, int n, char grup) {
	int contador = 0;

	for (int i=0;i<n; i++) {
		if (estudiants[i].grup == grup) {
			contador++;
		}
	}
	printf("Grup %c: %d estudiants\n", grup, contador);
	for (int i=0; i<n; i++){
		if (estudiants[i].grup == grup) {
			printf("%s\n", estudiants[i].nom);
		}
	}
	printf("\n");
}
