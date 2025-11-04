#include <stdio.h>

int main() {
    int n;
    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    int arr[n];
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    int x;
    printf("Nhap phan tu can tim: ");
    scanf("%d", &x);

    int found = -1;
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = i;
            break;
        }
    }

    if (found == -1)
        printf("Khong tim thay phan tu %d trong mang.\n", x);
    else
        printf("Phan tu %d duoc tim thay tai vi tri %d.\n", x, found);

    return 0;
}
