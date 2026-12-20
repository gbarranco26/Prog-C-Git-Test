#include <stdbool.h>
typedef struct Tirada { int valor; char lletra; }Tirada;

Tirada *tira_daus(void);

bool es_yahtzee(struct Tirada *daus);
