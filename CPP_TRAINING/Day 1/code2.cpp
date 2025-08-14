#include<iostream>
using namespace std;


                                      //malloc in c

int sumOfOdd(){                      // new operator delete operator             new and delete can be overloaded
    int sum=0;
  for(int i=1;i<=10;i+=2){
     sum+=i;
     
 
  }

return sum;
  
}

  int sumOfEven(){
    int sum=0;
  for(int i=0;i<=10;i+=2){
    sum+=i;
    
}

return sum;

  }

int main(){



cout<<"Sum of even number is "<<sumOfEven()<<endl;
cout<<"Sum of odd number is "<<sumOfOdd()<<endl;


return 0;
}

