 #include <stdio.h>

int main() {

    int arr[5];
    int palindrome = 1;

    printf("Enter 5 numbers:\n");

    for (int i = 0; i < 5; i++) {
        scanf("%d", &arr[i]);
    }

    for (int i = 0; i < 5 / 2; i++) {

        if (arr[i] != arr[4 - i]) {
            palindrome = 0;
            break;
        }
    }

    if (palindrome == 1) {
        printf("Array is Palindrome.");
    }
    else {
        printf("Array is Not Palindrome.");
    }

    return 0;
}




