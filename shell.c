#include <stdio.h>
#include "mylib.h"

int main()
{
    int choice, a, b;

    while(1)
    {
        printf("1. Add, 2. Subtract, 3. Divide, 4. Exit");
         scanf("%d", &choice);

        switch(choice)
        {
            case 1:
                scanf("%d %d", &a, &b);
                printf("%d", add(a,b));
                break;

            case 2:
                scanf("%d %d", &a, &b);
                printf("%d", subtract(a,b));
                break;
            case 3:
                scanf("%d %d", &a, &b);
                printf("%.2f", divide(a,b));
            break;

            case 4:
                return 0;
        }
    }
}