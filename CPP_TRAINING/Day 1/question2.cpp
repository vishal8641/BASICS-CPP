#include<iostream>
using namespace std;

class Employee{
    
   
    int id;
    string name;
    float salary;

    public:
    void  biggerSalary(Employee *e1){

if(this->salary<e1->salary)cout<<"Employee name with bigger salary is :"<<this->name<<"\nSalary is"<<this->salary<<"\n";

else cout<<"""Employee name with bigger salary is :"<<this->name<<"\nSalary is"<<this->salary<<"\n";
}



};

class Customer{

    int id;
    long phNumber;
    public:
    Customer(int id,long ph){
        this->id=id;
        this->phNumber=ph;
    }
};

void printData(){
    cout<<"Id:"<<this->id<<"\n";
    cout<<"Phone Number is :"<<this->phNumber<<"\n";

}
void printNumber(){
    cout<<"Enter the phone number "<<this->phNumber<<"\n";
}

void print

int main(){


Employee *e1=new Employee("Naman",219415,21000.0);

Employee *e2=new Employee("Vishal",219634,20000.0);

e1->biggerSalary(e2);


Customer *c1= new Customer[3]{
    Customer(219501,741495296),
     Customer(21634,7030578806),
 Customer(219415,7017251685),

}


}