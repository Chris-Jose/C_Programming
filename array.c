#include <stdio.h>

int main()
{

    // string is used to store characters in language like python. whereas in C, we use array.
    // string is a sequence of more than one characters
    // Array can store more than one characters.
    // %s is the foramat specifier for the array of characters.

    char name[] = "Chris Jose";
    char food[] = "pizza";
    char email[] = "chrisjose@gmail.com";

    printf("Hello %s\n", name); // %s is the format specifier
    printf("Your favourite food is %s\n", food);
    printf("Your email is %s\n", email);

    return 0;
}