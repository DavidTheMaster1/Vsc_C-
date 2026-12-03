#include <iostream>
using namespace std;
int main(){
    int *p= new int[3];
    for(int i=0;i<=6;i++){
     p[i]=i;
    }
    for(int i=0;i<=6;i++){
     cout<<p[i]<<endl<<"   "<<&p[i];
    }
}