#include <stdio.h>
#include <string.h>

int main() {
    char arr[][20] = {"apple", "banana", "cherry", "grape", "orange"};
    int n = sizeof(arr) / sizeof(arr[0]); 
    char key[20];
    int i, found = 0;

    printf("Nhap chuoi can tim: ");
    scanf("%s", key);

    for (i = 0; i < n; i++) {
        if (strcmp(arr[i], key) == 0) { 
            printf("Chuoi '%s' duoc tim thay tai vi tri %d.\n", key, i);
            found = 1;
            break;
        }
    }

    if (!found) {
        printf("Khong tim thay chuoi '%s' trong mang.\n", key);
    }

    return 0;
}

