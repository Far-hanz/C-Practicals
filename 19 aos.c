#include<stdio.h>

struct student{
	char name[50];
	int roll;
	float marks[3];
	float total;
	float average;
};

int main(){
	struct student s[5];

	for(int i=0;i<5;i++){
		printf("Enter Name: ");
		scanf("%s", s[i].name);

		printf("Enter Roll: ");
		scanf("%d", &s[i].roll);

		s[i].total=0;

		printf("Enter Marks of 3 subjects:  ");
		for(int j=0;j<3;j++){
			scanf("%f",&s[i].marks[j]);
			s[i].total+=s[i].marks[j];
		}

		s[i].average = s[i].total / 3;
	}
	printf("\n---Students Details---\n");
	for(int i=0;i<5;i++){
		printf("Name: %s \nroll: %d\nTotal: %.2f\nAverage: %.2f\n\n",s[i].name,s[i].roll,s[i].total,s[i].average);
	}
return 0;
}
