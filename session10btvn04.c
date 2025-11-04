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
    int temp,j;
    for(i=0;i<n;i++){
    	for(j=i+1;j<n;j++){
    		if(array[i]>array[j]){
    			temp=array[i];
    			array[i]=array[j];
    			array[j]=temp;
			}
		}
	}
	printf("\nMang sau khi sap xep tang dan la:");
    for(i=0;i<n;i++){
        printf(" %d", array[i]);
    }
}

