#include <stdio.h>
#include <assert.h>
#include "estudiants.h"


int main(void){

	float notes1[5] = {4.8, 2.5, 1.3, 6.8, 9.5};
	int topk1[3];
	top_indexs(notes1, 5, 3, topk1);
	assert(topk1[0] == 2);
	assert(topk1[1] == 1);
	int llista[5] = {1, 2, 3, 4, 5};
	insert(llista, 5, 9, 2);
	assert(llista[0] == 1);
	assert(llista[1] == 2);
	int n;
	int k;
	scanf("%d %d", &n, &k);
	char noms[n][50];
	float notes[n];
	int topk[k];
	for(int i = 0; i < n; i++){
		scanf("%49s %f", noms[i], &notes[i]);
	}
	top_indexs(notes, n, k, topk);
	printf("Els %d estudiants amb pitjor nota:", k);
	for(int i=0; i<k; i++){
		printf("%s%g\n", noms[topk[i]], notes[topk[i]]);
	}
}
