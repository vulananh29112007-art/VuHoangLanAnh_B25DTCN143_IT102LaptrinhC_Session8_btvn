#include<stdio.h>
int main(){
	int arr[5] = {3,1,4,6,8};
	int max = arr[0], min = arr[0]; 
	for(int i = 0; i < 5;i++){
		if(arr[i] > max){
			max = arr[i];
		}
		if(min > arr[i]){
			min = arr[i];
		}
	}
	printf("Phan tu lon nhat: %d\n",max);
	printf("Phan tu nho nhat: %d",min);
	
	return 0; 
} 
