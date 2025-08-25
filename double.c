#include <stdio.h>

int main()
{
    // Double datatpe: store large decimals more than 6 decimals.
    // We can only store store 6 or seven decimal points with precision in the float datatype. Therefore to use more decimals with precision, we can use the double datatype.
    // eg: pi

    double pi = 3.14159265358979;
    double e = 2.7182818284590; // Euler's character(e)

    printf("The value of the pi is %.15lf\n", pi); // %.15lf denotes long float upto 15 decimals
    printf("The value of the e is %.15lf", e);

    return 0;
}