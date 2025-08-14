#include <iostream>
using namespace std;

class Sample
{

    int a;
    int b;

public:
    void setvalue()
    {
        a = 25;
        b = 40;
    }
    int getA() const { return a; }
    void setA(int a_) { a = a_; }
    int getB() const { return b; }
    void setB(int b_) { b = b_; }
    friend float mean();
}X;

 float mean(float obj1,float obj){
       float total = obj1+obj;

       return total/2;

}
int main()

{
    Sample X;
    X.setvalue();
    X.getA();
    X.getB();
    cout << "Mean value = " << mean(X.getA(),X.getB()) << "\n";

    // char a = 30, b = 40, c = 10;
    // char d = (a * b) / c;
    // cout << int(d);
    return 0;
}