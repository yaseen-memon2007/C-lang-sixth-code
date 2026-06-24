 #include <stdio.h>

int main() {

    int arr[3][3];
    int sum = 0;
    float average;

    printf("Enter 9 elements for the 3x3 array:\n");

    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            scanf("%d", &arr[i][j]);
            sum = sum + arr[i][j];
        }
    }

    average = (float)sum / 9;

    printf("Sum = %d\n", sum);
    printf("Average = %.2f", average);

    return 0;
}