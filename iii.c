#include <stdio.h>
int main()
 {
    int watts;
    int lumens = -1;
    printf("Enter the wattage of the light bulb: ");
    scanf("%d", &watts);
    switch (watts)
    {
        case 15:
            lumens = 125;
            printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        case 25:
            lumens = 215;
            printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        case 40:
            lumens = 500;
 printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        case 60:
            lumens = 880;
            printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        case 75:
            lumens = 1000;
            printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        case 100:
            lumens = 1675;
            printf("The expected brightness in lumens is: %d\n", lumens);
            break;
        default:
            printf("The expected brightness in lumens is: %d\n", lumens);
    }
    return 0;
}

