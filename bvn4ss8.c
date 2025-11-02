#include<stdio.h>
int main(){
	int arr[100],size;
	printf("Moi ban nhap so phan tu cua mang: ");
	scanf("%d",&size);
	for(int i = 0;i < size;i++){
		printf("arr[%d] = ",i);
		scanf("%d",&arr);
	}
	
	return 0;
}
