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
    int x;
    printf("\nMoi ban nhap so can tim:\n");
    scanf("%d",&x);
    int count =0;
    for(i=0;i<n;i++){
    	if(array[i]==x){
    		count++;
		}
	}
	if(count > 0){
		printf("Gia tri %d xuat hien %d lan trong mang.\n", x, count);
	}else{
		printf("Gia tri %d khong ton tai trong mang.\n", x);
	}
}

