#include <stdio.h>
#include <stdbool.h>


bool check_identitat(int files, int columnes, int tauler[files] [columnes]){
	if (files != columnes){
		return false;
	}
	for (int i=0; i<files; i++){
		for (int j=0; j<columnes; j++){
			if (tauler [i][j] != 0 && i != j){
				return false;
			}
			if (tauler [i][j] != 1 && i == j){
				return false;
			}
		}
	}
	return true;
}
