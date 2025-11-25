#include<stdio.h>

void main(){
	char ch;
	printf("Enter Alphabet:\n");
	scanf("%c",&ch);

	if (ch<'A' || ch>'Z'){
		printf("INVALID INPUT");
	
	}

	int height = ch - 'A';

	for(int row=0;row<=height;row++){
		for(int s=0;s<height-row;s++){
			printf(" ");
		}

		for(char c='A';c<='A'+row;c++){
			printf("%c",c);
		}

		for(char c ='A'+row-1;c>='A';c--){
			printf("%c",c);
		}
		
		printf("\n");

	}
	
}
