#include<stdio.h>

void printNum(int num);



int main()

{

int number;

printf("Enter the number \n");
scanf("%d",&number);
return 0;
}

void printNum(int num){
 

 char *ones[]={"","one","two","three","four","five","six","seven","eight","nine"};
 char *teens[]={"","eleven","twelve","thirteen","fourteen","fifteen","sixteen","seventeen","eighteen","nineteen"};
 char *tens[]={"","ten","twenty","thirty","fourty","fifty","sixty","seventy","eighty","ninety"};

 if(num>=1 && num<=9){
    printf("%s\n",ones[num]);

 } else if (num>=11 && num<=19){
    printf("%s\n",teens[num - 10]);
 }

}