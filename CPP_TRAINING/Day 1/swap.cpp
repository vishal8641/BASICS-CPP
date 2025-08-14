#include<iostream>
using namespace std;



void swapNum (int  &a,int &b){

 a=a+b;

b=a-b;
 a=a-b;


}
void swapNum (float &a,float &b){

 a=a+b;
 b=a-b;
 a=a-b;


}


int main(){

char input;
cout<<"enter 1 for int swap and 0 for float swap"<<endl;
cin>>input;


if(input=='1'){
    int x,y;
cout<<"Enter no to be swapped"<<endl;
cin>>x>>y;
    swapNum(x,y);
    cout<<"after swapping"<<x<<y<<endl;

}
else if (input=='0'){
    float x,y;
cout<<"Enter no to be swapped"<<endl;
cin>>x>>y;
    swapNum(x,y);
    cout<<"after swapping "<<x<<" "<<y<<endl;

}

    return 0;
}