#include <stdio.h>

int main(void) {
    int arr[] = {7, 2, 3, 5, 1};
    int l = sizeof(arr) / sizeof(arr[0]);

    for (int i = 0; i < l - 1; i++) {
        for (int j = 0; j < l - 1 - i; j++) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
            }
        }
    }

    for (int i = 0; i < l; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}