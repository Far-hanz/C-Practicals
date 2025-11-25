#include<stdio.h>
void main(){
	int y,leap;
	printf("Enter YEAR you wanna check that is leap year or not :\n");
	scanf("%d",&y);
	if ((y%4==0 && y%100!=0) || (y%400==0)){
		printf("It is a LEAP year");
	}
	else
		printf("It is not a LEAP year");
}



