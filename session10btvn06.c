#include<stdio.h>

int main(){
	int n,i;
	int flag=0;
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
    int j,temp;
    for(i=0;i<n-1;i++){
    	flag=0;
    	for(j=0;j<n-i-1;j++){
    		if(array[j]>array[j+1]){
    			temp=array[j];
    			array[j]=array[j+1];
    			array[j+1]=temp;
    			flag=1;
			}
		}
		if(flag==0){
			break;
		}
	}
	printf("\nMang sau khi sap xep tang dan la:");
	for(i=0;i<n;i++){
		printf(" %d ",array[i]);
	}
}

