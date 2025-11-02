#include<stdio.h>
int main(){
	int arr[5] = {1,2,3,4,5};
	int flag;
	for(int i = 0;i < 5; i++){
		if(arr[i] % 2 == 0){
			printf("%d\n",arr[i]);
			flag = 1;
		}
	}
	if(flag == 0){
		printf("khong co so chan");
	}
	
	return 0;
}
