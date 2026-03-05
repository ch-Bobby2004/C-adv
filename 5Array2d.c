#include <stdio.h>

int main() {
    // multiplication two matrix
 
        int arr1[2][3]={
            {1,2,3},
            {7,8,9}
        };
 
        int arr2[2][3]={
            {4,5,-2},
            {7,8,9}
        };
        int arr3[2][3];

	for(int i=0;i<2;i++){
	    for(int j=0;j<3;j++){
	        arr3[i][j]=arr1[i][j]*arr2[i][j];
	        
	    }
	}
	
		for(int i=0;i<2;i++){
	    for(int j=0;j<3;j++){
	        printf("%d ",arr3[i][j]);
	        
	    }
	}


}

