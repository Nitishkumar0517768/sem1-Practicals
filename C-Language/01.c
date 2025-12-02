#include <stdio.h>

int sumDigits(int n, int add) {
    if(n == 0){
        return add;
    }

    int digit = n%10;
  
    return sumDigits(n / 10, add+digit);
}

int main() {
    int num;
    printf("Enter a number: ");
    scanf("%d", &num);

    int sum = sumDigits(num, 0);
    printf("Sum of digits = %d", sum);

    return 0;
}
