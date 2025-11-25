#include<stdio.h>
void main(){
	int n;
	printf("Enter N:");
	scanf("%d",&n);
	
	for (int i=2;i<=n;i++){
		int isp=1;

		for (int j=2;j*j<=i;j++){
			if(i%j==0){
				isp=0;
				break;
			}
		}
		if(isp)
			printf("%d\t",i);
	}
}

