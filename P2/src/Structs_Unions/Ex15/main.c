#include <stdio.h>
#include <stdlib.h>
#include "gestio_grups.h"

int main(void){
	int n;
	struct Estudiant *estudiants;
	printf("Introdueix el nombre d'estudiants: \n");
	if (scanf("%d", &n) != 1 || n < 0) {
		return 1;
	}
	estudiants = malloc(n*sizeof(struct Estudiant));
	if (estudiants == NULL && n>0){
		printf("Error de memoria\n");
		return 1;
	}
	printf("Introdueix el nom i la nota de cada estudiant:\n");
	for (int i=0; i<n; i++) {
		if (scanf("%30s %d", estudiants[i].nom, &estudiants[i].nota) != 2){
			free(estudiants);
			return 1;
		}
	}
	distribuir_estudiants(estudiants, n);
	printf("=== DISTRIBUCIO D'ALUMNES PER GRUPS ===\n");
	mostrar_grup(estudiants, n, 'A');
	mostrar_grup(estudiants, n, 'B');
	mostrar_grup(estudiants, n, 'C');
	free(estudiants);
	return 0;
}
