#include<stdio.h>
void main(){
	int num;
	char hex[100];
	int i = 0;

	printf("Enter a decimal  number : ");
	scanf("%d",&num);

	if (num==0){
		printf("Hexadecimal : 0\n");
		
	}

	while(num>0){
		int rem = num % 16;

		if(rem<10)
			hex[i] = rem + '0';
		else
			hex[i] = (rem - 10) + 'A';

		i++;
		num/=16;
	}

	hex[i] = '\0';

	for(int j=i-1;j>=0;j--)
		printf("%c",hex[j]);

	printf("\n");

}
