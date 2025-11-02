//1.Nhap 5 phan tu cho mang
//2.Kiem tra tung phan tu xem co chia het cho 2 khong
//3.In ra cac so chan, hoac thong bao neu khong co

#include<stdio.h>

int main(){
	
	int a[5], i, dem=0;
	
	for(i=0; i<5; i++){
		printf("Nhap phan tu: ",i);
		scanf("%d",&a[i]);
	}
	
	printf("Cac phan tu la so chan trong mang la: ");
	for(i=0; i<5; i++){
		if(a[i]%2==0){
			printf("%d ",a[i]);
		dem++;
		}
	}
	if(dem==0)
	printf("\nMang khong chua so chan!");
}
