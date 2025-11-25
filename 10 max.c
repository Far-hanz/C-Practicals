#include<stdio.h>
void main(){
	int a,b,c;
	int max,nextmax;
	printf(" Enter 3 Numbers you wanna compare as a,b and c: \n");
	scanf("%d%d%d",&a,&b,&c);
	printf("You entered %d\t,%d  & %d\t\n",a,b,c);

	if (a>b && a>c){
		printf("A is MAX\n");
		if (b>c)
			printf("B is NEXTMAX\n");
		else 
			printf("C is NEXTMAX\n");
	}
	else if (b>a && b>c){
		printf("B is MAX\n");
		if (a>c)
			printf("A is NEXTMAX\n");
		else 
			printf("C is NEXTMAX\n");
	}
	else{
		printf("C is MAX\n");
	        if (a>b)
			printf("A is NEXTMAX\n");
		else
			printf("B is NEXTMAX\n");
	}
}
