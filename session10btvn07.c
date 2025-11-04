#include <stdio.h>

int main() {
    int n, i, x;
    int start, mid, end;
    int found = 0;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int array[n];
    printf("Nhap cac phan tu cua mang (da duoc sap xep tang dan):\n");
    for (i = 0; i < n; i++) {
        printf("array[%d] = ", i);
        scanf("%d", &array[i]);
    }
    printf("Nhap so can tim: ");
    scanf("%d", &x);
    start = 0;
    end = n - 1;
    while (start <= end) {
        mid = (start + end) / 2;
        if (array[mid] == x) {
            printf("Tim thay %d tai chi so %d\n", x, mid);
            found = 1;
            break;
        } 
        else if (array[mid] < x) {
            start = mid + 1;
        } 
        else {
            end = mid - 1;
        }
    }
    if (!found) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    return 0;
}

