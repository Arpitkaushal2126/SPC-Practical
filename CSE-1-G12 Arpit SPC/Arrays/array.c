#include <stdio.h>

int main() {
    int array1[10];

    for (int j = 0; j < 10; j++) {
        scanf("%d", &array1[j]);
    }

    for (int i = 0; i < 10; i++) {
        printf("%d ", array1[i]);
    }

    return 0;
}