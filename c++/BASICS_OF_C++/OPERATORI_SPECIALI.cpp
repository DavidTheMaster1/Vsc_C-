#include <iostream>
using namespace std;
int main(){/*Aici o sa lucrez cuoperatori speciali
1.->
m->a==(*m).a


2.this
DEF:FACE REFERIRE LA ADRESA OBIECTUL LA CU CARE LUCRAM IN FUNCTIE 

EX:
class  test{
    int a;
    public:
void verify(const test *p);
};
void test::verify(const test *p){
    if(this==p)cout<<"YES THEY HAVE THE SAME ADDRESS"; //este o functie a lui b
}
int main(){
    test b;
    test *ptr=&b;
    b.verify(ptr);
}


3.static 
DEF:EFECTIV NE PERMITE SA PARTAJAM O VARIABILA DINTR-O CLASA PENTRU TOATE OBIECTELE

EX:
class Dummy {
  public:
    static int n;
    Dummy () { n++; };
};
int Dummy::n=0; OBS:NU POATE PRIMII VALORI IN  CLASA 
int main () {
  Dummy a;
  Dummy b[5];
  cout << a.n << '\n';
  Dummy * c = new Dummy;
  cout << Dummy::n << '\n';
  delete c;
  return 0;
}

    
4.const
DEF:const este un fel de chestii ce nu permite supra scrierea unei variabile
EX:

A.Pentru variabile normale 
const int a=0;
cin>>a; //nu se poate face o supra scriere pentru a

B.Pentru pointers:
int const * p1=&y (valoarea p1 este constanta)
int * const p3=&y (addresa pointerului este constanta)
const int *const p3=&y (totul este constant fata de pointer)

C.Pentru obiecte:
OBS:Dacă avem un obiect const (const op a) => toate membrele acelui obiect vor fi read-only (const)
OBS:Aicea este o mica problema cu functiile (nu toate pot fi apelate de un obiect de tip const)

int get() const {return x;}        // const member function / poate fi apelat de un obiect const
const int& get() {return x;}       // returneaza o variabila prin reference ce nu poate fi schimbata 
const int& get() const {return x;} // efectiv o combinatie intre cele doua 

*/}