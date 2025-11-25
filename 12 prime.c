#include<stdio.h>
#include<stdbool.h>
bool isprime(long long int n){
	long long int i;     // USING BOOLEAN TRUE/FALSE //
	if(n==0 || n==1)
		return false;

	for (i=2;i<n;i++){

		if(n%i==0)
			return false;
	}

	return true;
}
int main(){
	long long int i,n;
	printf("ENTER N:\n");
	scanf("%lld",&n);
	for (i=1;i<=n;i++){
		if(isprime(i))
			printf("%lld\t",i);
	}
	return 0;
}

