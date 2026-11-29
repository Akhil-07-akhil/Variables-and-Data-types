#include <stdio.h>

int main(void)
{
    int age = 20;
    float height = 5.8f;
    char grade = 'A';
    double price = 99.99;

    printf("Age: %d\n", age);
    printf("Height: %.2f\n", height);
    printf("Grade: %c\n", grade);
    printf("Price: %.2lf\n", price);

    return 0;
}
