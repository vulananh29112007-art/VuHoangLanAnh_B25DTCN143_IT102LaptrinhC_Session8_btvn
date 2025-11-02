#include<stdio.h>
int main(){
	int arr[1000],size;
	printf("Moi ban nhap so phan tu cua mang: ");
	scanf("%d",&size);
	for(int i = 0;i < size;i++){
		do{
			printf("arr[%d]: ",i);
			scanf("%d",&arr[i]);
			if(arr[i] % 2 == 0){
				printf("so vua nhap la so chan, moi ban nhap so le");
			}
		}while(arr[i] % 2 == 0); 
	}
	
	
	return 0;
}
