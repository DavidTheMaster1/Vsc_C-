#include <iostream>
#include <random>
using namespace std;
int main (){
random_device lol;
mt19937 lol1(lol());
uniform_int_distribution <> lol2(1,12);
cout<<lol2(lol1);}