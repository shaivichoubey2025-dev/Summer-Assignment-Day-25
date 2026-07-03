#include <stdio.h>

int main() {
    int n1, n2;

    printf("Enter the size of first sorted array: ");
    scanf("%d", &n1);

    int a[n1];

    printf("Enter the elements of first sorted array:\n");
    for (int i = 0; i < n1; i++) {
        scanf("%d", &a[i]);
    }

    printf("Enter the size of second sorted array: ");
    scanf("%d", &n2);

    int b[n2];

    printf("Enter the elements of second sorted array:\n");
    for (int i = 0; i < n2; i++) {
        scanf("%d", &b[i]);
    }

    int c[n1 + n2];
    int i = 0, j = 0, k = 0;

    // Merge the two sorted arrays
    while (i < n1 && j < n2) {
        if (a[i] <= b[j]) {
            c[k++] = a[i++];
        } else {
            c[k++] = b[j++];
        }
    }

    // Copy remaining elements of first array
    while (i < n1) {
        c[k++] = a[i++];
    }

    // Copy remaining elements of second array
    while (j < n2) {
        c[k++] = b[j++];
    }

    printf("Merged Sorted Array:\n");
    for (i = 0; i < n1 + n2; i++) {
        printf("%d ", c[i]);
    }

    return 0;
}