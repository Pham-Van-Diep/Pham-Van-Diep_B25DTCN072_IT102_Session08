#include<stdio.h>

int main(){
	int n;
	printf("Enter length of arr: ");
	scanf("%d",&n);
	
	int arr[n];
	for(int i = 0; i<n; i++){
		printf("Enter arr[%d]: ",i);
		scanf("%d",&arr[i]);
	}
	
	printf("Mang sau khi nhap la: ");
	for(int i = 0; i<n; i++){	
	printf("%d ",arr[i]);
	}
	
	printf("\nCac so nguyen to trong mang la: ");
	for(int i=0; i<n; i++){
		if(arr[i]<2){
			continue;
		}
		int isPrime = 1; 
		for(int j=2; j*j<=arr[i]; j++){
			if(arr[i]%j==0){
				isPrime=0;
				break;
			}
		}
		if(isPrime==1){
			printf("%d ", arr[i]);
		}
}
}