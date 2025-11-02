//1.Khai bao va gan gia tri cho mang
//2.Duyet qua tung phan tu bang vong lap
//3.Kiem tra chan le va thay doi gia tri
//4.In ra mang moi sau khi thay doi

#include<stdio.h>

int main(){
	
	int a[5]={1,2,3,4,5};
	
	for(int i=0; i<5; i++){
		if(a[i]%2!=0){
		a[i]+=2;
		}else
		a[i]+=3;
	}
	for(int i=0; i<5; i++){
		printf(" %d ",a[i]);
	}
}