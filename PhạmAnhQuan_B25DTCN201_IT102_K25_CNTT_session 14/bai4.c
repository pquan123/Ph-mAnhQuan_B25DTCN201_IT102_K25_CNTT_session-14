#include<stdio.h>

	void inRa(int arr[],int n);
	
	int main(){
	int n,i;
	
	printf("nhap so luong phan tu :");
	scanf("%d",&n);
	int arr[n];
	for(i=0;i<n;i++){
		printf("nhap phan tu thu %d :",i);
		scanf("%d",&arr[i]);
		
	}
	printf("cac phan tu trong mang la :");
	inRa(arr,n);
	return 0;
	
	}
	void inRa(int arr[], int n) {
    int i;
    for (i = 0; i < n; i++) {
        printf(" %d", arr[i]);
    }
    printf("\n");
}

