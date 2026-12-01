#include<iostream>
using namespace std;

class ResultCalculator
{
public:
    int calculatetotal(int a,int b)
    {
        return a+b;
    }
    int calculatetotal(int a,int b,int c)
    {
        return a+b+c;
    }
    double calculatetotal(double a,double b)
    {
        return a+b;
    }
};
  int main (){

      ResultCalculator r;
      cout<<"Two Subject:"<<r.calculatetotal(80,90)<<endl;
      cout<<"Three Subject:"<<r.calculatetotal(80,85,90)<<endl;
      cout<<"Double Marks:"<<r.calculatetotal(80,90)<<endl;
      return 0;
  }
