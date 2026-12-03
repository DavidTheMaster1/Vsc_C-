#include <iostream>
using namespace std;
//vectori vor fi aici
//1.vectori de la scoală "v[n]"
/*obs: un vector poate fi declarat si asa:
 int v[]={1,2,3,4,7}*/
 //sizeof() verifica ce size in bytes are o varaibilă este folosit pentru a afla nr de variabile intr-un vector
 //foreach loop
 int v[]={1,2,3};
    for(int y/*acelasi tip de variabile stocate in vecor*/:v/*vectorul*/){
        cout<<y;       
    }
//vectori in functi
void lol(int v[])//asa trb pus la declarare
int main(){
    lol(v);//asa trb pus la folosire
}//btw  acesta uita size vectorului
//fill()   Este o functie ce ne ajuta sa dam fil unui vector
int v[100];
fill(v/*prima valoare ce este vectorul*/,v+100/*ce este ultimul element*/,5/*este ce vreau sa se afle in fiecare vector*/);
fill(v,v +50,5);
fill(v+50,v+100,4);// asa este pentru un vectoru ce are valori diverse
//OSB acolo la v+50 rezulta ca v =0 unde v+50 = 50 de casuce incepand de la 0 deci a 50- a nu este inclusa 
//un exemplu inportant pentru un vector bi dimensional
int v[3][3];
  fill(v[1],v[1]+3,5);
    fill(v[2],v[2]+3,4);
      fill(v[3],v[3]+3,3);
for(int k : v[1]){
    cout<<k<<endl;//nu folosi for each la addrese pt
    //pt ca creaza doar copy
}
for(int y : v[2]){
    cout<<y<<endl;
}
for(int u : v[3]){
    cout<<u<<endl;
}
/*2.Vectori Dynamici:


*/