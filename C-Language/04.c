#include <stdio.h>

enum weekday {Mon, Tue, Wed, Thu, Fri, Sat, Sun};

int main() {
    enum weekday day;

    printf("Enter a number: ");
    scanf("%d", &day);


    switch(day) {
        case Mon:
        printf("Monday\n"); 
        break;

        case Tue: 
        printf("Tuesday\n"); 
        break;

        case Wed: 
        printf("Wednesday\n"); 
        break;

        case Thu: 
        printf("Thursday\n"); 
        break;

        case Fri: 
        printf("Friday\n"); 
        break;

        case Sat: 
        printf("Saturday\n"); 
        break;

        case Sun: 
        printf("Sunday\n"); 
        break;

        default: 
        printf("Invalid day");
    }

    return 0;
}
