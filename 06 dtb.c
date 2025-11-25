#include<stdio.h>
void main(){
	int rem,dec,bin;
	int a[50];
	int i=0;
	printf("Enter Decimal Number you wanna convert : \n");
	scanf("%d",&dec);
        
	if (dec==0){
		printf("0");
}
        else{
	        while(dec!=0){
		     rem = dec%2;
		     dec = dec/2;
                     a[i] = rem;
		     i++;
	}

	for(int j=i-1;j>=0;j--){
		printf("%d",a[j]);
	}

	}

}

