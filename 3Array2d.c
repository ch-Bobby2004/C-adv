#include <stdio.h>

int main() {
 
        int arr[3][3]={
            {1,2,3},
            {4,5,-2},
            {7,8,9}
        };

	for(int i=0;i<3;i++){
	   int  sum=0;
	   int col_sum=0;
	    for(int j=0;j<3;j++){
	        sum+=arr[i][j];
	        col_sum+=arr[j][i];
	        
	    }
	    printf("row sum  %d ",sum);
	    printf("col sum  %d  \n",col_sum);
	}

}

