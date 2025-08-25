#include <stdio.h>
#include <string.h>

int main()
{
    // printf("Hello");

    // declare variable without assignment
    int age = 0;
    float gpa = 0.0f; // f denotes that it is a float literal
    // char is a single character, but we can also use it to store a string.
    char grade = '\0'; // '\0' is the null character, which indicates the end of a string in C.
    // since we are not assigning a value to the character array, we have tio specify the size of the array.
    // 30 denotes that 30 bytes or 30 characters.
    char name[30] = "";

    // this print function let's user know they have to input values.
    printf("Enter your age: ");
    scanf("%d", &age); // & is the address of operator, it gives the address of the variable.

    printf("Enter your gpa: ");
    scanf("%f", &gpa); // & is the address of operator, it gives the address of the variable.

    printf("Enter your grade: ");
    scanf(" %c", &grade); // space before %c is to ignore any whitespace or skip over the newline character left in the input buffer.

    getchar(); // this is to clear the input buffer, so that fgets can read the full name correctly.
    printf("Enter your full name: ");
    name[strlen(name) - 1] = '\0'; // this is to remove the newline character from the input buffer.

    // scanf("%s", name); // %s is the format specifier for strings, it reads a string until a whitespace is encountered.
    //  scanf does only read the first name and ignores the rest.
    fgets(name, sizeof(name), stdin); // fgets reads a line from the input until a newline character is encountered or the buffer is full.
    // stdin is the standard input stream, which is usually the keyboard.

    // we can use printf to display the values of the variables.
    printf("Your age is %d\n", age);
    printf("Your gpa is %.2f\n", gpa); // %.2f is used to display the float value with 2 decimal points.
    printf("Your grade is %c\n", grade);
    printf("Your name is %s\n", name);

    /*
    printf("%d\n", age);
    printf("%f\n", gpa);
    printf("%c\n", grade);
    printf("%s\n", name);
    // using the variable without assigning them values will give garbage values.
    */

    return 0;
}