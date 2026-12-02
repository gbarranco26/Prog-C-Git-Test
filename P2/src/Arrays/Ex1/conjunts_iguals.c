#include <stdio.h>
#include <stdbool.h>
#include "conjunts_iguals.h"

bool conjunts_iguals(int *a, int *b, int n, int m){
	if (inclos(a, n, b, m) == true && inclos(b, m, a, n)== true){
		return true;
		}
	return false;
}



bool conte_num(int *arr, int mida, int num){
	bool trovat = false;
	for(int i=0; i < mida; i++){
	      if (arr[i] == num){
		      trovat = true;
		      return trovat;
	      }
	}
	return trovat;
}



bool inclos(int *a, int n, int *b, int m){
	for (int i=0; i<n; i++){
		if (conte_num(b, m, a[i]) == false){
			return false;
		}
	}
	return true;
}
