#include <stdio.h>
#include <limits.h> 
int main() {
    int arr[] = {10, 45, 23, 89, 45, 67, 12};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        printf("Loi: Mang phai co it nhat 2 phan tu!\n");
        return 0;
    }

    int max1 = INT_MIN; 
    int max2 = INT_MIN; 

    for (int i = 0; i < n; i++) {
        if (arr[i] > max1) {
            max2 = max1; 
            max1 = arr[i];
        } else if (arr[i] > max2 && arr[i] < max1) {
            max2 = arr[i];
        }
    }

    if (max2 == INT_MIN) {
        printf("Khong ton tai phan tu lon thu hai trong mang!\n");
    } else {
        printf("Phan tu lon nhat: %d\n", max1);
        printf("Phan tu lon thu hai: %d\n", max2);
    }

    return 0;
}

