#include <stdio.h>

int main() {
    int n, i, j, temp, min, pos_min;
    int x;
    scanf("%d", &n);
    int arr[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    min = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
    }
    printf("So nguyen nho nhat trong mang la: %d\n", min);
    for (i = 0; i < n - 1; i++) {
        pos_min = i;
        for (j = i + 1; j < n; j++) {
            if (arr[j] < arr[pos_min]) {
                pos_min = j;
            }
        }
        if (pos_min != i) {
            temp = arr[i];
            arr[i] = arr[pos_min];
            arr[pos_min] = temp;
        }
    }
    printf("Mang sau khi sap xep theo thu tu tang dan:\n");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    scanf("%d", &x);
    int start = 0, end = n - 1, mid;
    int found = -1;
    while (start <= end) {
        mid = (start + end) / 2;
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    if (found != -1)
        printf("Phan tu %d co chi so %d trong mang da sap xep.\n", x, found);
    else
        printf("Khong tim thay.\n");

    return 0;
}

