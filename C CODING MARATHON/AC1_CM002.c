#include<stdio.h>
#include<math.h>
#include<ctype.h>
int ones(int i){
    switch (i)
    {
    case 0:
        return 4;
        break;
    case 1:
        return 3;
        break;
    case 2:
        return 3;
        break;
    case 3:
        return 5;
        break;
    case 4:
        return 4;
        break;
    case 5:
        return 4;
        break;
    case 6:
        return 3;
        break;
    case 7:
        return 5;
        break;
    case 8:
        return 5;
        break;
    case 9:
        return 4;
        break;
    default:
        break;
    }
    return -1;
}
int tens(int i){
    switch (i)
    {
    case 2:
        return 6;
        break;
    case 3:
        return 6;
        break;
    case 4:
        return 6;
        break;
    case 5:
        return 5;
        break;
    case 6:
        return 5;
        break;
    case 7:
        return 7;
        break;
    case 8:
        return 6;
        break;
    case 9:
        return 6;
        break;
    
    default:
        break;
}
}
int hundred(int i){
    if(i==0)return 10;
    return 7+ones(i);
}
int for10_19(int i){
    switch (i)
    {
    case 0:
        return 3;
        break;
    case 1:
        return 6;
        break;
    case 2:
        return 6;
        break;
    case 3:
        return 8;
        break;
    case 4:
        return 8;
        break;
    case 5:
        return 7;
        break;
    case 6:
        return 7;
        break;
    case 7:
        return 7;
        break;
    case 8:
        return 9;
        break;
    case 9:
        return 9;
        break;
    default:
        break;
    }
    return -1;
}
int abs(int a){
    if(a<0)return -a;
    return a;
}
void absDif(int *arr,int n,int *res){
    
    for (int i = 0; i < n-1; i++)
    {
        /* code */
        res[i]=abs(arr[i]-arr[i+1]);
    }
    
    
}
void sort(int *arr,int n){
    for (int i = 0; i < n; i++)
    {
        for (int j = i+1; j < n; j++)
        {
            
            if(arr[i]<arr[j]){
                int a=arr[i];
                arr[i]=arr[j];
                arr[j]=a;
            }
        }
        
    }
    
}
int calculateCharacters(int i){
    int j=i/10; 
    
    if(i==10)return 3;
    if(i>=10 && i<20)return for10_19(i%10);
    if(i>=0 && i<=9)return ones(i);
    if(i%10==0 && i<100)return tens(i/10);
    if(i%10>0 && i<100)return ones(i%10)+tens(i/10); 

    if(j%10==1)return hundred(i/100)+for10_19(i%10);
    if(i%10==0 || j%10==0)return hundred(i/100);
    return ones(i%10)+hundred(i/100)+tens(j%10);

}
void sortDesc(int *arr,int n){
    
    int res[n-1];
    absDif(arr,n,res);
    int ans[n-1];
    for(int i=0;i<n-1;i++)ans[i]=calculateCharacters(res[i]);
    
    int mp[1000]={0};
    int mx=0;
    for (int i = 0; i < n-1; i++)
    {
        mp[ans[i]]++;
        mx=ans[i]>mx?ans[i]:mx;
    }
    for(int i=mx;i>=1;i--){
        if(mp[i]>0)printf("%d ",i);
    }
    printf("\n");

    
    


}
int main()
{
    int n;
    printf("Enter size of array: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d positive array elements: ",n);
    for (int i = 0; i < n; i++)
    {
        scanf("%d",&arr[i]);
    }
    
    
    // printf("%d\n",calculateCharacters(n));
    
    sortDesc(arr,n);
    
    
    

    return 0;
}