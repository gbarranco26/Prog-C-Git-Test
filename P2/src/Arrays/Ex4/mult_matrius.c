#include <stdio.h>

void multiplica(int n, int m, int k, int A[n] [m], int B[m] [k], int C [n] [k]){
	for ( int i =0; i<n; i++){
		for (int j =0; j<k; j++){
			C[i][j] =0;
			for (int z=0; z<m; z++){
				C[i][j] += A[i] [z] * B[z] [j];
			}
		}
	}
}
