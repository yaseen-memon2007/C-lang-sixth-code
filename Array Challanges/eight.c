 #include <stdio.h>

void copyArray(int *source, int *destination, int size) {

    for (int i = 0; i < size; i++) {
        *(destination + i) = *(source + i);
    }
}

int main() {

    int arr1[5] = {10, 20, 30, 40, 50};
    int arr2[5];

    copyArray(arr1, arr2, 5);

    printf("Copied Array: ");

    for (int i = 0; i < 5; i++) {
        printf("%d ", arr2[i]);
    }

    return 0;
}
