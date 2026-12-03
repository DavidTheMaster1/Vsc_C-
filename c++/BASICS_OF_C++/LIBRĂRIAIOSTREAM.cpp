#include <iostream>
//niste chesti importante despre acestă librarie
int main(){
    const//pentru o variabilă ce nu poate fii schimbată
    namespace first//folosit pentru a perminte mai multe versioni unei variabile similar cu o altă functie
    using //folosit pentru mai multe exemple este efetiv o functie importantă pentru scurtături in cod
    //EX:
    using namespace std;
    using namespace first;
    using namespace std::string;
    using std::string;//pentru a nu mai scrie acel std:: la stringuri
// voi da niste exemple si cu typedef pentru alias
 using exef = std::string; //un alias pentru o variabilă
typedef std::string tyw; //un alt alias pentru o variabilă
    _sleep(200);//programul asteaptă pentru 200 de mili secunde 
    exit(0);//opreste complet tot programul
    //Pentru a varifica daca o varialbila este de un anume tip trebuie sa facem :
    #include <typeinfo>
    string g;
    if(typeid(g)==typeid(string))std::cout<<"IS a string";
    std::cout<<typeid(g).name();//rezulata la afisarea tipuluie de variabila

//ENUMS rezulata un interger reprezentant pentru orice string 
enum main{saturday=1,monday=2};//se initiaziseala in afara int main fiecare valoare pe defult ia ca vectori
cout<<saturday;//1 iar daca nu se dadea valoare lui saturday atunci era 0 (ca la vectori)
//OBS INPORTANT:
//conteaza unde pun incrimentul si descrementul
int i=5;
int y=++i;//6 dar mai intai se creste i dupa retuneaza valoarea
int u=i++//7
//analogie si pentru descremente
//In loops este la fel
}