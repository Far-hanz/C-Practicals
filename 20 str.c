#include<stdio.h>
#include<string.h>

int main(){
	FILE *file;
	char str[1000];
	char readstr[1000];

	printf("Enter a string to write to file: ");
	fgets(str, sizeof(str),stdin);

	file=fopen("output.txt","w");
	if (file == NULL){
		printf("Error opening file for writing!\n");
		return 1;
	}

	fprintf(file,"%s",str);
	printf("String written to file successfully!\n");

	fclose(file);

	file=fopen("output.txt","r");
	if (file==NULL){
		printf("Error");
		return 1;
	}

	printf("\nReading content from file:\n");
	if (fgets(readstr,sizeof(readstr),file)!=NULL){
		printf("Content: %s\n",readstr);
	}

	fclose(file);
	return 0;
}
