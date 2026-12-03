#include <iostream>
using namespace std;
int main(){
    //Aici voi discuta cum manevra cu fiserele
//1.folosirea fiserelor intru program
#include <fstream> //este libraria
ifstream lol/*este o variabilă*/("data.in"/*numele fiserului*/);//pentru fiserul din care se ia data
ofstream lol1("data.out");
lol.close();//pentru a inchide folosirea fiserelor
lol1.close();
//OBS TREBUIE CA FISERUL IN SA FIE SI CE OUT SA NU FIE 
//astea mai pot declarate si alt cumva:
ifstream nig;
nig.open("data.in");
fostream nig1;
nig1.open("data.out");//asta mai este si cea lalta modalitate
//trebuie si dat save de fiecare data cand faci o modificare la fisierul in
}