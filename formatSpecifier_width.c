#include <stdio.h>

int main()
{
    // use the modifier: width
    // %3d shows three positions with blank spaces before. if the number is 1, it shows "_ _1".
    // %03d shows three positions with zeros before. if the number is 1, it shows "001".
    // %-3d shows three position left justified. display the rest of the spcaes to the right side after the number.
    // %+d shows the values that is positive displayed with + sign.
    // eg: num1 = 1;
    //     num2 = 10;
    //     num3 = -100;
    // displays the output:
    // +1
    // +10
    // -100

    int num1 = 1;
    int num2 = 10;
    int num3 = 100;

    printf("%d\n", num1);
    printf("%d\n", num2);
    printf("%d\n", num3);

    return 0;
}