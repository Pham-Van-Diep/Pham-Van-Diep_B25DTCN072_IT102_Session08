//1.Khai bao mang so nguyen co 5 phan tu
//2.Gan gia tri cho tung phan tu
//3.Tim phan tu lon nhat va nho nhat trong mang
//4.In ra ket qua

#include<stdio.h>

int main(){
	int a[5]={6, 2, 4, 3, 8}, max, min;
	
	for(int i=0; i<5; i++){
		if(a[i]>max)
		max = a[i];
	}
	for(int n=0; n<5; n++){	
		if(a[n]<min)
		min = a[n];
	}
	
	printf("So lon nhat trong mang la: %d", max);
	printf("\nSo nho nhat trong mang la: %d", min);
}