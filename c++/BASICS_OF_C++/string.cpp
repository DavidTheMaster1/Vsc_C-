#include <iostream>
#include <string>
using namespace std;
string variabilăstring(){
    /*Pentru a folosit ce este de mai jos trebuie să includem directorul "Include <string>"*/
    COVERTERS//schimbă tipul unei variabile
string p;
int b =std::stoi(p);//din string  în int
std::string p =std::to_string(b);// din int în string
    WRITE STRING//citerea de la user a unui string 
std::string g;
getline(std::cin,g);
getline(std::cin >>ws,g);//în caz de conflict cu cin>>
   empty()//verifică dacă un string este gol
std::string h;
h.empty()
   clear()//golește un string
std::string h;
h.clear()
   erase()//golește (de undeva - până cândva)
string h ="12345"
h.erase(2,2)//output(125)
   append()//pune la sfârsitul unui string ce vreau eu
std::string h;
h.append("llol");
   insert()//pune (de undeva - ceva )
std::string nah ="125";
nah.insert(2,"34")//output(12345)
   replace()//  înlocuiește (de undeva - câtva - ceva)
std::string hi="12lo5";
hi.replace(2,2,"34")//output (12345)
   size()/length()//marimea unui string
std::string j="123";
j.size();//output(3)
   at()//ia un char de undeva din string sau pot spune j[3] ***OBS nr 2
std:string h="123";
const char b=h.at(2);//output(3)
   substr()//ia (de undeva - câtva) dintrun string
std:string h="12345";
h=h.substr(2,2);//output(34)
    CHESTI LEGATE DE GĂSIRI:
   string::npos//spune că o chestie nu este in string
   .find("lol")//caută prima pozitie a aparatiei substringului din paranteze
   .rfind("lol")//caută ultima pozitie a aparatiei substringului din paranteze
   site_t//este un tip de variabila mai compatibila decat unsigned long long int 
}
//OBS nr 1 pot scris si pentru o variabila tip string cin>>h; dar nu permite spatii 
//OSB nr 2 pot trata un string ca un vector de caractere