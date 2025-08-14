#include<iostream>
using namespace std;
void negative(int &i);
int main(){

int x=20;


cout<<"Before negation number is "<<x<<endl;
negative(x);
cout<<"After  negation number is "<<x<<endl;
    return 0;
}

void negative(int &i){
    i=-i;
}
