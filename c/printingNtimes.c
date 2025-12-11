#include <stdio.h>

int main() {
    int n, i;

    printf("Enter the number of times you want to print 'Hello': ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        printf("Hello\n");
    }

    return 0;
}