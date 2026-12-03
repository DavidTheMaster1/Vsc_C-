#include <iostream>
using namespace std;//aici o sa vorbim despre memory addreses
int main(){
int n=5;
//1.& (este un simbol ce ne arata adresa a unei variabile resprective)
//EX:
cout<<&n/*o adressa aleatorie*/<<" "<<n/*5*/;
/*OBS:Poate fi si un fel de pointer intern 
EX:
int x=10;
int &r=x;
r=20;
cout<<&x<<"   "<<&r<<"   "<< r;//o adressa - aceasi adressa - 20
OBS:nu are propia lui a adresa ca de exemplu pointerul in heap 
ALT EX:
La functii se poate returna prin reference  ca idee
int &get(){... return x} // In acest exemplu il returneaza pe x original cu tot cu adresa (prin reference)*/


/*2. ->(arrow operator)
poate fi egal (*p).make() cu p->make() numai daca la arrow se trimite adressa si la pointer se trimite ca-si cum valoare pointerului
 */
//3.* (point to ..)
int *pn=nullptr;//Initializarea(ia valoarea null)
*pn =n;//Ia valoarea 5
cout<<pn/*adresa lui n*/<<" "<<*pn/*valoarea lui *pn*/;
//OBS IMPORTANTA: 
/*int u=5,m=5
 int *pu=&u (roll de a arata ca este pointer)
 *pu=&m(nu este corect)-> pu=&m(correct)
//UN EXEMPLU SOLID PENTRU A INTELEGE CUM FUCNTIONEAZA:
  int firstvalue = 5, secondvalue = 15;
  int * p1, * p2;
  p1 = &firstvalue;  (p1 = address of firstvalue)
  p2 = &secondvalue; ( p2 = address of secondvalue)
  *p1 = 10;          ( value pointed to by p1 = 10)
  *p2 = *p1;         ( value pointed to by p2 = value pointed to by p1)
  p1 = p2;           ( p1 = p2 (value of pointer is copied))
  *p1 = 20;          ( value pointed to by p1 = 20
 cout<<firstvalue<<secondvalue;(10 si 20)

//OBS importanta (pe baza i++ si ++i):
cout<<*p++    (arata *p apoi crest +1 in adresa) / egalu cu *(p++)
cout<<*++p    (arata *(p+1) )
cout<<++*p    (arata suma dintre *p si 1)
cout<<(*p)++  (arata *p apoi creste valoare cu +1)
OBS:: se executa dreptat + se schimba si valoarea lui*p
o si daca este +1 in loc de incriment atunci valoarea lui *p nu se mofica
analog si pentru descrement 
*OBS: POINTERUL SI VARIABILA LA CARE POINTREAZA TREBUIE SA VIE DE ACELASI TIP

//OBS pointers ca const:
int y=5;
int const * p1=&y (valoarea p1 este constanta)
int * const p3=&y (addresa pointerului este constanta)
const int *const p3=&y (totul este constant fata de pointer)
btw se poate modifica valoare pointerurilor prin intermediul lui n

//OBS pointers to pointers:
int  n=5;
int *p1=&n;
int **p2= &p1
0p1; //la cout este o simpla regula (**p2=*p1;*p2=p1;p2=&p1;) ca la scadere

//OBS pentru a folosi un pointer ce nu o sa stiu ce fel de tip
poate fii atunci voi folosi template <typename U>..


*/

//3arrays (block of code cu adresele consecutive)
int v[10];
fill(v,v+10,5);
cout<<v[0];//5
pn =v;//se transmite prima valoare;
*pn=4;
cout<<v[0];//4
*(pn+1)=3;
cout<<v[1];//3
//UN EXEMPLU SOLID PENTRU A INTELEGE ARRAYURILE ESTE:
/*int numbers[5];
  int * p;
  p = numbers;  *p = 10;
  p++;  *p = 20;
  p = &numbers[2];  *p = 30;
  p = numbers + 3;  *p = 40;
  p = numbers;  *(p+4) = 50; (10,20,30,40,50)
//obs: *var poate lua adresa dif, array[] nu poate
//obs:array[5]=6; (este egal cu) *(array+5)*/


}

