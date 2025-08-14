#include<iostream>
using namespace std;

class box{

int l,b;
public :void get(){

 l=b=10;

}
void disarea(){
    cout<<l*b;
}


};

int main(){

box b1;
b1.get();
b1.disarea();
    return 0;
}