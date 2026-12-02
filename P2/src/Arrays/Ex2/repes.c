#include <stdio.h>
#include "repes.h"

void repes(int nums[], int n, int resultat[]){
       int pos_act = 1;
       int num_parelles = 0;
       int aparicions = 0;
       for( int i = 0; i < n; i++){
	       int repetit = 0;
	       for( int j = 0; j < n; j++){
		       if (nums[i] == nums[j]){
			       aparicions++;
			       if (j < i){
				       repetit = 1;
			       }
		       }
		       
	       }
	       if (repetit == 0){
	           resultat[pos_act] = nums[i];
	           resultat[pos_act + 1] = aparicions;
	           pos_act += 2;
		   num_parelles++;
	       }
	       aparicions = 0;
       }
       resultat[0] = num_parelles;

}   
