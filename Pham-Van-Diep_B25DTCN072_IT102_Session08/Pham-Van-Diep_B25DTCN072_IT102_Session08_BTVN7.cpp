//1.Khai bao bien
//2.Nhap so phan tu
//3.Nhap tung phan tu trong mang
//4.Kiem tra co phai so le khong, khong phai yeu cau nguoi dung nhap lai phan tu do
//5. In ra mang toan so le

#include<stdio.h>
int main(){
	int i, n , a[100];
	printf("Nhap vao so phan tu cua mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
		}printf("So phan tu cua mang phai>0, vui long nhap lai: ");		
	}while(1);
	
	for(i=0; i<n; i++){
		do{
			printf("number[%d]= ",i);
			scanf("%d",&a[i]);
			if(a[i]%2==0){
				printf("Gia tri vua nhap khong phai so le, vui long nhap lai: ");
			}
		}while(a[i]%2==0);
		}
		printf("Mang cac so le la vau nhap: ");
		for(i=0; i<n; i++){
			printf("%d ",a[i]);
	}
}