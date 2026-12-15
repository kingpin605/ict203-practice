#include<stdio.h>

int main(void)
{
    char dayoftheweek = '\0';
    printf("What day of the week is it? (M, T, W, R, F, S, U): ");
    scanf(" %c", &dayoftheweek);

    switch(dayoftheweek)
    {
        case 'M':
            printf("Today is Monday.");
            break;
        case 'T':
            printf("Today is Tuesday.");
            break;
        case 'W':
            printf("Today is Wednesday.");
            break;
        case 'R':
            printf("Today is Thursday.");
            break;
        case 'F':
            printf("Today is Friday.");
            break;
        case 'S':
            printf("Today is Saturday.");
            break;
        case 'U':
            printf("Today is Sunday.");
            break;
        default:
            printf("Invalid input. Please enter a valid day of the week (M, T, W, R, F, S, U).\n");
    }
    printf("Hi there.\n");
    printf("\tHow are you?\n");// output statement
    printf("C:\-Users\-user\-Downloads\-coding\-main.c");
    return 0;
}