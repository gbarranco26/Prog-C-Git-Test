#include <stdio.h>


void insert(int llista[], int mida, int valor, int posicio){
	for(int i= mida -1; i>posicio; i--){
		llista[i] = llista[i-1];
	}
	llista[posicio] = valor;
}




void top_indexs( float notes[], int n, int k, int topk[]){
	for (int i=0; i<k; i++){
		topk[i] = -1;
	}
	for(int i =0; i < n; i++){
		int pos =0;
		while(pos < k && topk[pos] != -1 && notes[topk[pos]] <= notes[i]){
			pos++;
		}
		if(pos< k){
			insert(topk, k, i, pos);
		}
	}
}

