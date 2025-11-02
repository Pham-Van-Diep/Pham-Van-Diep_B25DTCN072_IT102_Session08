//1.Nhap vao so phan tu cua mang
//2.Nhap tung phan tu cua mang
//3.In ra toan bo

#include<stdio.h>

int main(){
	int n, a[100];
	printf("Nhap so phan tu cua mang: ");
	scanf("%d",&n);
	
	for(int i=0; i<n; i++){
		printf("Nhap phan tu: ",i+1);
		scanf("%d",&a[i]);
	}
	
	printf("Cac phan tu trong mang la: ");
	for(int i=0; i<n; i++){
		printf("%d ",a[i]);
	}
}