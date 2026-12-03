#include <iostream>
using namespace std;// aici voi vorbi despre memoria dinamica
int main(){
/*memoria dinamica este introdusa default de C++ dar o pot si gestiona si eu 
acesta este folosita cand asteptam user input pentru vectori sau stringuri


1.Operatori ceva mai vechi:\
( new / pentru a aloca ) si ( delete / pentru a elibera spatiul alocat )

I.new operator */
int n=5;
int *p= new int;//aloca spatiu pentru un int
*p=6;//aici se foloseste acel spatiu
delete p;//aici se goleste acel spatiu pentru a putea fi refolosit din nou
//In caz de nu se poate aloca spatiu se va da o eroare si se va termina codul
//dar daca eu nu vreau sa se termine codul si vreau sa stiu daca sa alocat memorie folosesc:
int *p=new (nothrow) int; //daca nu se alloca in heap memorie *p primeste nullptr ca memorie 
if(p==nullptr)cout<<"Nu sa alocat memorie in heap";

//II.delete operator:
//pt array
int *P= new int[5];//aloca memorie pentru un vector 
 for(int i=0;i<=9;i++){
        p[i]=3;  //asta este pentru a ma folosi de a cea memorie alocata
    }
delete[] P;//elibereaza memorie petru un vector 
/*
 //III.Pentru a aloca memoria dynamica pentru obiecte:
 test* obj2 = new test(20);  //test este classa sii contructorul (aici se creaza si un contructor)
 test *obj2vector = new test[20]; // asa este pentru un aray (aici doar aloca spatiu)
for (int i = 0; i < 20; i++) {  // asa se si initialiseaza
    obj2vector[i] = test(i+1); // fiecare primește altă valoare
}

*/

}