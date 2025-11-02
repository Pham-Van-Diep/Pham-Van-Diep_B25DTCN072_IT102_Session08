//1.Khai bao bien va mang 
//2.Hien thi menu va cho phep chon
//3.Viet tung chuc nang rieng
//4.Lap lai menu cho den khi chon thoat

#include<stdio.h>
#include<stdlib.h>

int main(){
	int i, choice, number[100], n, index, value;
	
	printf("Nhap vao so phan tu cua mang: ");
	do{
		scanf("%d",&n);
		if(n>0){
			break;
		}printf("So phan tu cua mang phai>0, vui long nhap lai: ");		
	}while(1);
	
	for(i=0; i<n; i++){
				printf("number[%d]= ",i);
				scanf("%d",&number[i]);
	}
	
	do{
		printf("\n------Quan ly danh sach so nguyen----------");
		printf("\n1.Them phan tu vao vi tri bat ky ");
		printf("\n2.Xoa phan tu o vi tri bat ky");
		printf("\n3.Cap nhat gia tri tai vi tri bat ky");
		printf("\n4.Tim kiem phan tu trong mang");
		printf("\n5.Hien thi mang");
		printf("\n6.Thoat chuong trinh");
		printf("\nLua chon cua ban: ");
		scanf("%d",&choice);
	switch(choice){
		case 1:
			printf("Nhap vi tri them: ");
			scanf("%d",&index);
			printf("Nhap gia tri them: ");
			scanf("%d",&value);
			for( i=n; i>index; i--){
			number[i]=number[i-1];
		}
		number[index]=value;
		n++;
			break;
		
		case 2:
			printf("Nhap vi tri xoa: ");
			scanf("%d",&index);
			for( i=index; i<n-1; i++){
			number[i]=number[i+1];
		}
		n--;
			break;
			
		case 3:
			printf("Nhap vi tri can cap nhat: ");
			scanf("%d", &index);
			printf("Nhap gia tri moi: ");
			scanf("%d", &value);
			number[index] = value;
			break;
		
		case 4:
			printf("Nhap gia tri can tim: ");
			scanf("%d", &value);
			for ( i = 0; i < n; i++) {
    		if (number[i] == value) {
        		printf("Tim thay %d tai vi tri %d\n", value, i);
		}else{
			printf("Khong tim thay %d trong mang!",value);
		}
		}
				break;
		case 5:
				printf("Hien thi mang: ");
			for( i = 0; i<n; i++){	
				printf("%d ",number[i]);
			}	
			break;
		
		case 6:
			exit(0);
			break;
		
		default:
			printf("Vui long chon tu 1-6! ");
			break;
	}	
	}while(1);
}