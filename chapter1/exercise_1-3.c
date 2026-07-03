#include <stdio.h>
// Exercise 1-3. Modify the temperature conversion program to print a heading above the table.
int main(void)
{
    float fahr = 0;
    float celsius = 0;
    
    float upper = 300;
    float step = 20;

    printf("--- Table ---\n");
    while(fahr <= upper)
    {
        celsius = (5.0 / 9.0) * (fahr - 32.0);
        printf("%3.0f %6.1f\n", fahr, celsius);
        
        fahr += step;
    }


}