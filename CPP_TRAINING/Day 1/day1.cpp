#include<iostream>
using namespace std;

int main(){


int sub1,sub2,sub3;
cout<<"enter marks of subject 1"<<endl;
cin>>sub1;


cout<<"enter marks of subject 2"<<endl;
cin>>sub2;


cout<<"enter marks of subject 3"<<endl;
cin>>sub3;
int avg=(sub1+sub2+sub3)/3;


 if(avg<40){
    cout<<"Fail"<<endl;
 }
else if(avg>=40 && avg<50){
    cout<<"Second class"<<endl;
}
else if(avg>=50 && avg<70){
  cout<<"First class"<<endl;
}
else if(avg>=70){
    cout<<"Distinction"<<endl;
}
else return-1;






    

}