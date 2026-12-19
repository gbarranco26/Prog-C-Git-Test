#include <stdio.h>

void ordenar(int v[], int n){
	int tmp;
	for(int i=0; i<n-1; i++){
		for(int j=i+1; j<n; j++){
			if (v[i] % 2 == 0&& (v[j] % 2 == 0)){
				if (v[i] > v[j] && i < j){
					tmp = v[j]; v[j] = v[i]; v[i]=tmp;
				}
			}
			if (v[i] % 2 != 0&& (v[j] % 2 == 0)){
				if (i < j){
					tmp = v[j]; v[j] = v[i]; v[i]=tmp;

				}
			}
			if (v[i] % 2 == 0&& (v[j] % 2 != 0)){
				if (i > j){
					tmp = v[j]; v[j] = v[i]; v[i]=tmp;

				}
			}
			if (v[i] % 2 != 0&& (v[j] % 2 != 0)){
				if (v[i] < v[j] && i < j){
					tmp = v[j]; v[j] = v[i]; v[i]=tmp;

				}
			}
		}
	}




}
