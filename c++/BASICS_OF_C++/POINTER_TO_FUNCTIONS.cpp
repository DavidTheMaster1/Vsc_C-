#include <iostream>
using namespace std;
int main(){/* aiciea o sa vorbesc despre pointers to functions
0. POINTERS CA PARAMETERS:
OBS:LA PARAMETRI SI FACE CA SI CUM SE ATRIBUIE CEVA!

EX:
void a(int *p){
cout<<*p<<"\n";
cout<<p;
}
int main(){
int x=5;
int *u=&x;
a(u);  // ca si cum cream un nouw pointer la care  la definire trebuie sai atribuim o adresa
}

1. EXEMPLE (Incepatoare):
int dav(int i ){
    return i*10;
}
int main(){
    int i ;
    cin>>i;
   int (*p)(int)=dav; //asa se initialiseaza
   cout<<(*p)(i);    //asa se apeleaza la functi e dupa un parametru respectiv
}
ALT EX MAi Complex:
int mins(int i,int j){
    return i-j;
}
int sum(int i,int j){
    return i+j;
} 
int  funct(int i,int j,int (*f)(int,int)){ // asa este sintaxa pentru a aveaca un parametru efecti un pointer to function
     int g =(*f)(i,j);  //functia oferita si rezultatul dupa parametri
     return g;
}
int main(){
cout<<funct(7,6,mins)<<endl;  // aici transmite pe functia mins()
cout<<funct(5,4,sum);     //aici transmite pe functia sum()
} 
ALT EX:
int min(int i,int j){
    return i-j;
}
int pluss(int i,int j){
    return i+j;
}
void cal(int i,int j,int (*p)(int,int)){   //asa se definesc parametri funtiiei
    cout<<(*p)(i,j);
}
int main(){
int i,j;
cin>>i>>j;
int (*p[2])(int ,int );       // asa sa initializat un pointer pentru functie                       
void (*p2)(int,int,int (*)(int,int));    //obs si la functii pointerul trebuie sa fie de acelasi tip
*p=min;    //asa se atribuieste  o functie la un pointer
*(p+1)=pluss;   //asta este la fel dar pentru p[2]
p2=cal;                  //
(*p2)(i,j,*p);    //apelea lui cal in functie de min
(*p2)(i,j,*(p+1));   //apelea lui cal in functie de pluss
}

}
*/}