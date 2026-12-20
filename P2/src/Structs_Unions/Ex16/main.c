#include <stdio.h>
#include <stdlib.h>
#include "calculadora_dates.h"

int main(void) {
	struct Data *data = malloc(sizeof(struct Data));
	if (data == NULL) {
		return 1;
	}

	printf("Posa una data.\n");
	while (scanf("%d %d %d", &data->dia, &data->mes, &data->any) ==3){
		if (es_data_valida(*data)) {
			printf("La data %d/%d/%d es valida", data->dia, data->mes, data->any);
		if (es_any_traspas(data->any)){
			printf(" (any de traspas)");
		}
		printf("\n");
		}
		else{
		printf("La data %d %d %d NO es valida\n", data->dia, data->mes, data->any);
	}
	}
	free(data);
	return 0;
}
