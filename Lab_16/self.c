#include <stdio.h>

int count_key(const int arr[], int n, int key) {
    int count = 0;
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            count++;
        }
    }
    return count;
}

int first_key(const int arr[], int n, int key) {
    for (int i = 0; i < n; i++) {
        if (arr[i] == key) {
            return i;
        }
    }
    return -1;

}

int main() {
    int arr[] = {2, 7, 2, -1, 2};
    int n = (int)sizeof(arr) / sizeof(arr[0]);

    int keys[] = {2, 7, 9};
    for (int i = 0; i < 3; i++) {
        int key = keys[i];
        printf("Key %d: count = %d, first index = %d\n", key, count_key(arr, n, key), first_key(arr, n, key));
    }

    int own = 4;
    printf("Key %d: count = %d, first index = %d\n", own, count_key(arr, n, own), first_key(arr, n, own));
    return 0;
}