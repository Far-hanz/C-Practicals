#include<stdio.h>
void main(){
	int bin,dec=0,rem,weight=1;
	printf("Enter the Binary Number you wanna convert :\n");
	scanf("%d",&bin);

	while(bin!=0){
		rem = bin%10;
                dec = dec+ rem * weight;
		bin = bin/10;
		weight = weight*2;
	}

	printf("Decimal Number of Binary is : %d",dec);

}



