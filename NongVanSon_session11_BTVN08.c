#include <stdio.h>

int main() {
    int arr[] = {2, 3, 5, 3, 7, 2, 3, 2, 2, 5}; 
    int n = sizeof(arr) / sizeof(arr[0]);
    int i, j, count, maxCount = 0;
    int mostFreq; //

    for (i = 0; i < n; i++) {
        count = 0;

        for (j = 0; j < n; j++) {
            if (arr[j] == arr[i]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
            mostFreq = arr[i];
        }
    }

    printf("Phan tu xuat hien nhieu nhat: %d\n", mostFreq);
    printf("So lan xuat hien: %d\n", maxCount);

    return 0;
}


