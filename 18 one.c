#include<stdio.h>
void main(){
	int i,n;

	printf("Enter the number of elements : ");
	scanf("%d", &n);

	int arr[n], odd[n], even[n];
	int oddcount=0,evencount=0;

	printf("Enter %d elements:\n",n);
	for (i=0;i<n;i++){
		scanf("%d",&arr[i]);
	}

	for (i=0;i<n;i++){
			if(arr[i]%2==0){
			even[evencount]=arr[i];
			evencount++;
			}
			   else{
			   odd[oddcount]=arr[i];
			   oddcount++;
			   }
			   }

printf("\nOriginal Array is : ");
for (i=0;i<n;i++){
printf("%d\t",arr[i]);
}

printf("\n\nEven elements: ");
if(evencount==0){
      printf("None");
      }else{
      for(i=0;i<evencount;i++){
	      printf("%d\t",even[i]);
      }
      }

printf("\nOdd Elements: ");
if(oddcount==0){
	printf("None");
}
else{
	for(i=0;i<oddcount;i++){
		printf("%d\t",odd[i]);
	}
}

printf("\n\nTotal Even Elements: %d\n",evencount);
printf("Total Odd Elements %d\n",oddcount);
}
