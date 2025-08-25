#include <stdio.h>
#include <string.h>

int main()
{

    // MAD LIBS GAME

    char noun[50] = "";
    char verb[50] = "";
    char adjective1[50] = "";
    char adjective2[50] = "";
    char adjective3[50] = "";

    printf("Enter an adjective(description): ");
    fgets(adjective1, sizeof(adjective1), stdin);

    printf("Enter a noun(person, place or thing): ");
    fgets(noun, sizeof(noun), stdin);

    printf("Enter another adjective(description): ");
    fgets(adjective2, sizeof(adjective2), stdin);

    printf("Enter a verb(action word, ending with -ing): ");
    fgets(verb, sizeof(verb), stdin);

    printf("Enter another adjective(description ): ");
    fgets(adjective3, sizeof(adjective2), stdin);

    return 0;
}
