#include<stdio.h>

int main(){
	char hex[100];
	long decimal=0;
	int i=0,value;

	printf("Enter a HEX VALUE");
	scanf("%s",hex);

	while(hex[i]!='\0'){
		char ch = hex[i];

		if(ch>='0' && ch<='9')
			value = ch -'0';
		else if(ch>='A' && ch<='F')
			value = ch -'A'+10;
		else if(ch>='a' && ch<='f')
			value=ch-'a'+10;
		else{
			printf("Invalid Hexadecimal Input\n");
			return 0;
		}
		decimal = decimal * 16 + value;
		i++;
	}
	printf("Decimal value :  %ld\n",decimal);
	return 0;
}
