#include <stdio.h>

int main() {
    int n, i, j, temp, id, flag;
    int start, end, mid;
    scanf("%d", &n);
    int price[n];
    for (i = 0; i < n; i++) {
        scanf("%d", &price[i]);
    }
    scanf("%d", &id);
    if (id < 0 || id >= n) {
        printf("Khong ton tai san pham voi ma ID: %d\n", id);
        return 0;
    }
    printf("Gia cua san pham voi ma ID %d: %d\n", id, price[id]);
    for (i = 0; i < n - 1; i++) {
        flag = 0;
        for (j = 0; j < n - i - 1; j++) {
            if (price[j] > price[j + 1]) {
                temp = price[j];
                price[j] = price[j + 1];
                price[j + 1] = temp;
                flag = 1;
            }
        }
        if (flag == 0) break;
    }
    printf("Danh sach gia san pham sau khi sap xep: ");
    for (i = 0; i < n; i++) {
        printf("%d ", price[i]);
    }
    printf("\n");
    int x = price[id];
    start = 0;
    end = n - 1;
    int found = -1;

    while (start <= end) {
        mid = (start + end) / 2;
        if (price[mid] == x) {
            found = mid;
            break;
        } else if (price[mid] < x) {
            start = mid + 1;
        } else {
            end = mid - 1;
        }
    }
    if (found != -1)
        printf("Gia %d duoc tim thay o vi tri %d trong mang da sap xep.\n", x, found);
    else
        printf("Khong tim thay gia %d trong mang.\n", x);

    return 0;
}

