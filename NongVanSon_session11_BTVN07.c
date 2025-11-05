#include <stdio.h>

int main() {
    int n;
    printf("Nhap so thang: ");
    scanf("%d", &n);

    if (n < 2) {
        printf("Loi: Can it nhat 2 thang de tinh toan!\n");
        return 0;
    }

    int arr[n];
    printf("Nhap gia tri co phieu theo tung thang:\n");
    for (int i = 0; i < n; i++) {
        printf("Thang %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int buyPrice = arr[0];         
    int minLoss = arr[1] - buyPrice;
    int bestMonth = 2;               

    for (int i = 1; i < n; i++) {
        int diff = arr[i] - buyPrice; 
        if (diff > minLoss) {       
            minLoss = diff;
            bestMonth = i + 1;
        }
    }

    printf("\nGia mua vao o thang 1: %d\n", buyPrice);
    printf("Gia ban o thang %d: %d\n", bestMonth, arr[bestMonth - 1]);

    if (minLoss < 0)
        printf("Ban se lo it nhat %d.\n", -minLoss);
    else if (minLoss == 0)
        printf("Ban hoa von, khong lai khong lo.\n");
    else
        printf("Ban se lai %d.\n", minLoss);

    return 0;
}

