 #include <stdio.h>

int main() {

    int arr[3][3];
    int element;
    int found = 0;

    printf("Enter 9 elements for the 3x3 array:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    printf("Enter element to search: ");
    scanf("%d", &element);

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {

            if (arr[i][j] == element) {
                printf("Element found at Row %d, Column %d", i, j);
                found = 1;
                break;
            }
        }

        if (found == 1) {
            break;
        }
    }

    if (found == 0) {
        printf("Element not found.");
    }

    return 0;
}