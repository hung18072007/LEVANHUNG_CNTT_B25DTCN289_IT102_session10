#include<stdio.h>

int main(){
	int n,i;
	printf("Moi ban nhap so phan tu co trong mang:");
	scanf("%d",&n);
	int array[n];
	for(i=0;i<n;i++){
		printf("array[%d]=",i);
		scanf("%d",&array[i]);
	}
	printf("Mang vua nhap la:");
	for(i=0;i<n;i++){
		printf(" %d ",array[i]);
	}
	int flag=-1;
	int searchValue;
	printf("\nNhap gia tri can tim(searchValue):\n");
	scanf("%d",&searchValue);
	for(i=0;i<n;i++){
		if(array[i]==searchValue){
			flag=i;
			break;
		}
	}
	if(flag!=-1){
		printf("Phan tu can tim o vi tri %d",flag);
	} else{
		printf("So nay khong co o trong mang.");
	}

}

