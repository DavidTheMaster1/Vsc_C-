#include <iostream>
using namespace std;//Aici vor fii functiile
// Problema 1 : Dacă funcitia nu este loc inainte de int main trb sa s-o definesc EX:
/*lol();
int main(){
lol();
.....}
lol(){
......}*/
// Problema 2 : Dacă am o variabila în int si vreau sa fie în a doua functie trb:
void lol1(string lol/*, int y pt inca o variabila*/);// defineste functia cu variabila si tipul ei
int main(){
   string lol ="nah ";// variabila
     lol1(lol/*,y*/);//trb sa include si varibila in ()
}
void lol1(string lol/*trb si variablia si tipu ei*/){ //la fel ca si la prima cu ,y
   cout<<lol;
   cout<<lol;
   cout<<lol;
}
// OBs pot să am două functie chemate la fel dau cu parametrii diferiti
void lol1(int x);
void lol1();
//dar cand chem o functie trebuie sa include in ea o exemple de varaibilă din acel gen ca sa se selecteze functia EX:
void lol1(string x);
int main(){
   lol1("wed");//va apela la lol1 cu vraibila x
   //si valoare lui x va fi "wed"
}
// diferentele dintre functiile de tip void si restu
/*pentru*/ void lol()//este of functie ce cand este chemata efectiv prezinta ce este in ea 
//pentru restu fuctiilor trebuie sa fie indemtificate in functiie te return 
// ca exemple daca o functiie are un return de tip string atunci functie trb sa fie asa: 
string lol();
//tipuri de variabile (globale si locale)
//varaibile locale sunt puse intr-o functie iar cele globale sunt puse sus la inceput in nici o functie 
//Problema : Dacă avem același tipuri de varaibile la global si local mereu cea locală va avea superioritate
//pt a avea si ce globala trbuie sa put :: inaintea oricarei variabile

//OBS daca o functie modifica o variabila trb sa fie pus simbolul "&" inaintea ei
//pentru ca ia memory addresul original a variabilie
//FUNCTION TEMPLATE
template<typename T,typename U> //asa se initialiseazae 
auto test(T n, U m){ // se pune T sau U daca ambele variabile sunt de acelasi tip  alt fel se pune auto
    return (n<m ? n : m);}
int main(){
    cout<<test(1.2,2);
}