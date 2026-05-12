#include <stdio.h>
#include "mylib.h"

int add(int a, int b)
{
    return a + b;
}

int subtract(int a, int b)
{
    return a - b;
}

float divide(int a, int b)
{
    if(b == 0)
    {
         printf("Cannot divide by zero");
        return 0;
    }

    return (float)a / b;
}