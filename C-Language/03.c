#include <stdio.h>

int main() {
    int n;
    int sum = 0;

    do {
        printf("Enter a number: ");
        scanf("%d", &n);

        sum = sum + n;  

    } while(n != 0); 

    printf("Sum of numbers = %d", sum);

    return 0;
}
