 #include <stdio.h>

int main() {

    int arr[5];
    int element, count = 0;

    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d", &element);

    for (int i = 0; i < 5; i++) {
        if (arr[i] == element) {
            count++;
        }
    }

    printf("%d occurs %d time(s) in the array.", element, count);

    return 0;
}