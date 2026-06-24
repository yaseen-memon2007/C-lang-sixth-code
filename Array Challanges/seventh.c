 #include <stdio.h>

int main() {

    int arr[5];
    int sorted = 1;

    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 4; i++) {
        if (arr[i] > arr[i + 1]) {
            sorted = 0;
            break;
        }
    }

    if (sorted == 1) {
        printf("Array is Sorted.");
    }
    else {
        printf("Array is Not Sorted.");
    }

    return 0;
}