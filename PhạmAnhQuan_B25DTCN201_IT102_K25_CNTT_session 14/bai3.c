#include<stdio.h>

	int tinh_tong(int a,int b){
	int tong= a + b;
	return tong;}
	int main(){
	int a,b,ket_qua; 
		printf("Nhap so thu nhat: ");
    	scanf("%d", &a);
    	printf("Nhap so thu hai: ");
    	scanf("%d", &b);
    
		ket_qua= tinh_tong(a,b);
	 
	printf("Tong cua %d va %d la: %d", a, b, ket_qua);
	return 0; 
} 
