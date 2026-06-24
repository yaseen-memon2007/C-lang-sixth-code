 #include <stdio.h>

int main() {

    int arr[5], newArr[5];
    int element, j = 0;

    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter element to delete: ");
    scanf("%d", &element);

    for (int i = 0; i < 5; i++) {
        if (arr[i] != element) {
            newArr[j] = arr[i];
            j++;
        }
    }

    printf("New Array: ");

    for (int i = 0; i < j; i++) {
        printf("%d ", newArr[i]);
    }

    return 0;
}