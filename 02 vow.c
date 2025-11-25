#include<stdio.h>

int main(){
	char ch;
	printf("Enter any character :\n");
	scanf("%c",&ch);

	printf("You entered %c \n",ch);

	if (ch>='A' && ch<='Z'){
		ch = ch + 32;  // 'a' - 'A'; (97-65 = 32) 
	}

        if (ch=='a' || ch=='e' || ch=='i' || ch=='o' || ch=='u'){
		printf("It's a VOWEL ");
	}

	else
		printf("CONSONANT");
return 0;
}
