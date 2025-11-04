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
    int x;
    printf("\nMoi ban nhap so can tim:");
    scanf("%d",&x);
    int start,mid,end;
    start=0;
    end=n-1;
    int flag=0;
    while(start<=end){
    	mid=(start+end)/2;
    	if (array[mid] == x) {
            printf("Tim thay %d tai chi so %d\n", x, mid);
            flag = 1;
            break;
        } 
        else if (array[mid] < x) {
            start = mid + 1;
        } 
        else {
            end = mid - 1;
        }
    }
    if (!flag) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    return 0;
}
