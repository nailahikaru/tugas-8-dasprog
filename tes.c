#include <stdio.h>

//int a, b, x;

int fibonaci(int a, int b, int x){
	
    if (x==1) return a;
	if (x==2) return b;
    return (fibonaci(a, b, x-1)+fibonaci(a, b, x-2));
    
}

void magician( int a, int b, int x, int *arr) {
	 *arr = fibonaci(a, b, x);
	//if (x = 3) { o = 1; k =1; }
	
// TODO: Compute the lucky number
// USE POINTERS
}


//5 8 13 21 34
//Un= Un-1 + Un-2
//U3 = U1 + U2
//U4 = U1+2*U2
//U5 = 2*U1 + 3*U2

int main() {
// TODO: Scan input
// TODO: Call magician function
// TODO: Print result HERE

	int n, i, arr[10000];
	scanf("%d", &n);
	for(i=0; i<n; i++){
			int a, b, x;
			scanf("%d %d %d", &a, &b, &x);
			//int *ptra = &a, *ptrb = &b, *ptrx = &x;
			
			magician(a, b, x, &arr[i]);
	}
	
	for(i=0; i<n; i++){
		printf("%d\n", arr[i]);
	}
	
return 0;
}

