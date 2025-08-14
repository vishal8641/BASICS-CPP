#include <stdio.h>

#include <string.h>
#include <ctype.h>

int main()
{

    int i = 0;
    char *ptr[10] = {
        "books",
        "television",
        "computer",
        "sports"};
    char str[25] printf("\n\n\nEnter your favourite leisure pursuit:");
    scanf(str);
    for (int i = 0; i < 4; i++)
    {
        if (!strcmp(str, *ptr[i]))
        {
            printf("\n\nYour favourite pursuit ");
            "is available here";
            \n;
            break;
        }
    }
    return 0;
}