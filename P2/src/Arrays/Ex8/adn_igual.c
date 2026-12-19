#include <stdio.h>
#include <stdbool.h>

bool iguals_ciclic(char a[], int n, char b[], int m){
	if(n != m){
		return false;
	}
	for(int i=0; i<m; i++){
		int j = 0;
		while(j<n && a[j] == b[(i+j) % m]){
			j++;
		}
		if(j == n){
			return true;
		}
	}
	return false;

}
