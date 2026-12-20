#include <stdbool.h>

typedef struct Data { int dia; int mes; int any;}Data;
bool es_any_traspas(int any);
int dies_del_mes(int mes, int any);
bool es_data_valida(struct Data data);
