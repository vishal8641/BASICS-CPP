#include <stdio.h>
#include <string.h>

int main()
{
    char str[100];
    // fgets(str,100,stdin);
    scanf("%[^\n]%*c",str);
    printf("Original string - %s",str);
    int g=strlen(str);
    printf("%d\n",g);
    for (int i = 0; i < g/2; i++)
    {
        char temp=str[i];
        str[i]=str[g-1-i];
        str[g-i-1]=temp;
        
    }
    printf("Reversed string - %s\n",str);
    return 0;
}