#include <stdbool.h>
#define MAX_NOM 30

typedef struct Estudiant {char nom[MAX_NOM + 1]; int nota; char grup;}Estudiant;

void distribuir_estudiants( struct Estudiant *estudiants, int n);

void mostrar_grup(struct Estudiant *estudiants, int n, char grup);
