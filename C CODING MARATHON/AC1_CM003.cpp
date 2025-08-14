#include<bits/stdc++.h>
using namespace std;
map<string,int>mp;












#include<stdio.h>


char * substr(char *s,int i,int l){
    char *ans;
    int k=0;
    for(int a=i;a<l;a++){
        ans[k]=s[a]; 
        k++;
               
    }
    return ans;
}
void groupAnalzer(char *arr,int m,int n){
    string s="";
    for(int i=0;i<n;i++){
        s=s+arr[i];
    }
    for(int i=0;i<n-m+1;i++){
        string z= s.substr(i,m);
        mp[z]++;  
                    
    }
    for(auto it:mp){
        string s=it.first;
        for (int i = 0; i < s.length(); i++)
        {
            printf("%c",s[i]);

        }
        printf(" %d \n",it.second);
        
    }
             // abcdefghijklmnopqrstuvwxyz
}
int main()
{
    char *str;
    printf("Enter the sequence charachter\n");
    scanf(" %[^\n]s",str);                        
    int a=strlen(str);
    unsigned int m;
    printf("Enter the group length\n");
    scanf("%d",&m);
    groupAnalzer(str,m,a);

    return 0;
}