#include <stdio.h>
int main(void) {
    int n;
    printf("Enter number of elements: ");
    if (scanf("%d", &n) != 1 || n <= 0) {
        printf("Invalid array size.\n");
    }
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    int found = 0;
    printf("\nDuplicate elements: ");
    for (int i = 0; i < n; i++) {
        int already_seen = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                already_seen = 1;
                break;
            }
        }
        if (already_seen) {
            continue;
        }
        for (int j = i + 1; j < n; j++) {
            if (arr[i] == arr[j]) {
                printf("%d ", arr[i]);
                found = 1;
                break;
            }
        }
    }
    if (!found) {
        printf("None");
    }
    printf("\n");
    return 0;
}




