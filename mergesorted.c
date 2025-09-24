#include <stdio.h>

int main() {
    int n1, n2;
    int i = 0, j = 0, k = 0;
    printf("Enter the number of elements in first sorted array: ");
    scanf("%d", &n1);

    int arr1[n1];
    printf("Enter %d sorted elements for the first array:\n", n1);
    for (int i = 0; i < n1; i++) {
        scanf("%d", &arr1[i]);
    }

    printf("Enter the number of elements in second sorted array: ");
    scanf("%d", &n2);

    int arr2[n2];
    printf("Enter %d sorted elements for the second array:\n", n2);
    for (int i = 0; i < n2; i++) {
        scanf("%d", &arr2[i]);
    }
    
    int result[n1 + n2];

    while (i < n1 && j < n2) {
        if (arr1[i] <= arr2[j]) {
            result[k++] = arr1[i++];
        } else {
            result[k++] = arr2[j++];
        }
    }
    while (i < n1) {
        result[k++] = arr1[i++];
    }
    while (j < n2) {
        result[k++] = arr2[j++];
    }
    printf("Merged Sorted Array:\n");
    for (int m = 0; m < n1 + n2; m++) {
        printf("%d ", result[m]);
    }
    printf("\n");

    return 0;
}

