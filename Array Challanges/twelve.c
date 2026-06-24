 #include <stdio.h>

int main() {

    int arr[3][3];
    int mainSum = 0, secondarySum = 0;

    printf("Enter 9 elements for the 3x3 array:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (int i = 0; i < 3; i++) {
        mainSum += arr[i][i];
        secondarySum += arr[i][2 - i];
    }

    printf("Main Diagonal Sum = %d\n", mainSum);
    printf("Secondary Diagonal Sum = %d\n", secondarySum);

    return 0;
}