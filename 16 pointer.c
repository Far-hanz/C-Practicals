#include<stdio.h>
void main(){
	int *ptr;    //***** Swap using pointer*****//
	int a=3,b=5;
	*ptr=a;
	a=b;
	b=*ptr;
	printf("%d  %d",a,b);
}

