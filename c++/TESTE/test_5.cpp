#include <iostream>
using namespace std;
class op1{
  protected:
op1(){
  cout<<"clasa de baza 1";
}
};
class op2{
  protected:
op2(){
    cout<<"\nclasa de baza 2";
}
};
class op3:public op1,public op2{
  public:
op3(){
  cout<<"\nclasa derivata principala";
}
};
int main(){
op3 a;
}