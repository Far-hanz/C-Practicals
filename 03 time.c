#include<stdio.h>
void main(){
	int t,m,h,s,rem;
	printf("Enter Time in seconds you wanna convert :\n");
	scanf("%d",&t);
	h=t/3600;
	rem=t%3600;
	m=rem/60;
	s=rem%60;

	printf(" hour is : %d\n",h);
	printf(" mins is : %d\n",m);
        printf(" secs is : %d\n",s);
}



