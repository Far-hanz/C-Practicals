#include<stdio.h>
void main(){
	int n1,n2,sum,s,m,d;
	char op;
	printf("Enter two numbers :\n");
	scanf("%d %d",&n1,&n2);
	scanf(" %c",&op);
	printf("You entered %d , %d\n",n1,n2);

	switch (op){

	case '+':
		{sum = n1+n2;
	printf("sum is %d ",sum);
	break;
		}
	case '-':
	{s = n1-n2;
	printf("Diff is %d ",s);
	break;
	}
	case '/':
	{
	if (n2==0){
		printf("Error 404 :");
		break;}
	else{
		d = n1/n2;
		printf("Div is : %d ",d);
		break;
	}}

	case '*':
	{m= n1*n2;
	printf("Mul is : %d",m);
	break;}

	default:
	printf("Enter the correct value you DUMBASS :(");
	}
}
