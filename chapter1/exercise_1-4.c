//Exercise 1-4. Write a program to print the corresponding Celsius to Fahrenheit table.

#include <stdio.h>

int main(void)
{
    float upper = 350;
    float celsius = -50;
    float step = 20;

    while(celsius <= upper)
    {
        float fahr = celsius * (9.0 / 5.0) + 32.0;

        printf("%3.0f\t %3.1f\n",celsius, fahr);

        celsius += step;
    }

}