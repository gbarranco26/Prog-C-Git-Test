#include "calculadora_dates.h"

bool es_any_traspas(int any) {
	return (any % 400 == 0) || (any % 4 == 0 && any % 100 != 0);
}
int dies_del_mes(int mes, int any) {
	if (mes == 2) {
		if (es_any_traspas(any)) {
			return 29;
		}
		return 28;
	}
	if (mes == 4 || mes == 6 || mes == 9 || mes == 11){
		return 30;
	}
	if (mes >= 1 && mes <= 12) {
		return 31;
	}
	return 0;
}
bool es_data_valida(struct Data data){
	if (data.mes < 1 || data.mes > 12) {
		return false;
	}
	if (data.dia < 1 || data.dia > dies_del_mes(data.mes, data.any)) {
		return false;
	}
	return true;
}
