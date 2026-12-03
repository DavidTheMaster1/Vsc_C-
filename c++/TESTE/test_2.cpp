#include <iostream>
using namespace std;
int main(){
    int v[20];
    fill(v,v+19,5);
    for(int i =0; i<=19;i++){
        cout<<v[i]<<" ";
    }
}