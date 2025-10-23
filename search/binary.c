#include <stdio.h>
#include <stdlib.h>

int Array_Search(int* X, int size, int value);



int main(int argc, char** argv){


return 0;
}

int Array_Search(int *X, int n, int v){
	int lo = 0;
	int hi = 1;
	int mid = (lo + hi) / 2;
	while (lo <= hi && *X(mid) != v){
		if(v > *X(mid)){
		 lo = mid + 1;
		} else{
		    hi = mid - 1;
		}

		if (hi < lo){
		  mid = -1;
		}
		
		return mid;
	}
}
