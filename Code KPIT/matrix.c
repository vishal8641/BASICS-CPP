

#include <stdio.h>
int func(int mt[][3]){
    mt[0][2]=10;
}
int main()
{
    int mt[3][3]={
        {1,2,3},{4,5,6},{7,8,9}
        
    };
    
    printf("%d\n",mt[0][2]);
    return 0;
}