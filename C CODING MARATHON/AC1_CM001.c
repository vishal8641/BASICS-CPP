#include <stdio.h>

#define INT_MAX 1000000000
int max(int m, int n)
{
    
    return m > n ? m : n;      
}
int cube(unsigned int c)
{
    
    int maxi = -1;
    while (c)  
    {
        int z = c % 10; 
        maxi = max(maxi, z);
        
        c = c/10;
    }
    int ans = maxi * maxi * maxi; 
    return ans;
}
int sumsqrOfDigits(unsigned int a)
{
    int sum = 0;
    while (a)
    {
        int z = a % 10;
        sum = sum + z * z;     

        a /= 10;
    }
    return sum;
}

int playwidnum(unsigned int N)
{
    if (N > INT_MAX)
        return -1;
    unsigned int temp = N;
    int product = 1;
    while (temp)
    {
        int a = temp % 10;
        product = product * a;
        temp /= 10;
    }
    if (product > INT_MAX || product == 0)
        return -1;
    if (product % 2 == 0)
        return cube(N);
    return sumsqrOfDigits(N);
}
int main()
{
    unsigned int a;
    printf("Enter a non negative positive number: ");
    scanf("%ul", &a);
    printf("answer  is : %d\n", playwidnum(a));
    return 0;
}