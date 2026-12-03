/*
I.METODA DE INHERENTENCE INTRE CLASE:

OBS:
-Este interesanta pentru ca permita ca o clasa sa acceseza efectiv membri altei clasei de parca ar fi ai sale 
-Sunt 3 operatori ce specifica cum se vor partaja membri
-Memri de tip protected mereu vor fi partajati la mostenire 

Sintaxa:   class derived_class_name: distribution_specifier base_class_name

TIPURI DE (distribution_specifier):
1.public:
public->public 
protected->protected
2.protected:
public->protected
protected->protected
3.private:
public->private 
protected->private 

OBS:
-Indiferent de (distribution_specifier) membri privati a clasei de unde i luam  nu pot fi accesibili
-Singura optiune este de a combina friend + inheritence 

EX:
class op1{
  public:
void show(){
  cout<<"wow";
}
};
class op2:public op1{ //op2 primesti membrul show()
};
int main(){
  op2 a;
  a.show(); //putem sa accesam membrul initial a clasei op1 in clasa op2
}

OBS:In cazul nostru op1 este clasa de baza si op2 este clasa derivata

METODA: CUM POT CA O CLASA DERIVATA SA AIBA ACCES LA MEMEBRI PRIVATI A CLASEI DE BAZA:
class op2;   //preinitializarea
class op1{
  int y=1;
  friend class op2;  //partea importanta (aicea se ia accesul pentru memebrele private)
};
class op2:public op1{   //iherentence
  public:
  ~op2(){   //destructor
    cout<<y;
  }
};
int main(){
op2 a;
}

1.Mostenire multipla:
Syntaxa: class Derived_class : distribuition_specifier base_class_1,distribuition_specifier base_class_2  ...  
EX: 

class op1{   //prima clasa
  protected:
  int x1=5;
};
class op2{   //a doua clasa
protected:
  int x2=5;
};
class opmain: public op1,protected op2{   //combinarea lor 
  friend void show(opmain);               //permite sa le acceseze
};
void show(opmain a){
  cout<<a.x1<<" "<<a.x2;     //le acceseaza de parca ar fi fost in opmain initializate
}
int main(){
opmain a;
show(a);
}

2.Constructori in inheretence:

OBS:Intrun inherentence sunt niste chesti la care nu se partaseaja la clasa derivata:(constructori & destructori
                                                                                      functiile de tip operator 
                                                                                                prieteni)
OBS IMPORTANTA:
  -Cand este creat un constructor la o clasa derivata mai intai se apeleaza constructorul clasei de baza 
                                                                       (GANDIT PENTRU A MERGE PARTAJAREA)
  -Cand se apeleaza destructorul atunci se apeleaza destructorul clasei derivate iar dupa a clasei de baza
                                                                       (GANDIT PENTRU A SE DISTRUGE PE RAND)

EX pt constructor:
class op1{
  protected:
op1(){
  cout<<"clasa de baza";
}
};
class op2:public op1{
  public:
op2(){
cout<<"\nclasa derivata";
}};
int main(){
  op2 a;
}

EX pt destructor:
class op1{
  protected:
~op1(){
  cout<<"\nclasa de baza";
}};
class op2:public op1{
  public:
~op2(){
cout<<"clasa derivata";
}};
int main(){
  op2 a;
} //problema de discutat la destructori baza pe dynamic memory

CONTROL DETALIAT PENTRU CONSTRUTORI:
EX:

class op1{          //clasa de baza
  protected:
  int x1;
op1(){
cout<<"\nconstructor de baza fara parametri\n";
}
op1(int x):x1(x){                         
cout<<"constructor de baza cu parametri\n";
}
};
class op2: public op1{       //clasa derivata
  int y;
  public:
  op2(int y):op1(),y(y){     //aicea aleg care  constructor vreau sa apelez in functie de  crearea obiectului
    cout<<"derivata y:"<<y<<endl;
  }
  op2(int y,int x):op1(x),y(y){
cout<<"baza x:"<<x1<<endl<<"derivata y:"<<y;
  }

};
int main(){
op2(10,12);
op2(9);
}

OBS:In caz de clase de baza multiple:

EX:
class op1{
  protected:
op1(){
  cout<<"clasa de baza 1";
}};
class op2{
  protected:
op2(){
    cout<<"\nclasa de baza 2";
}};
class op3:public op1,public op2{
  public:
op3(){
  cout<<"\nclasa derivata principala";
}};
int main(){
op3 a;
}
 **IN acest exemplu va fi pe rand dar daca era destructor era fix invers mereu la destructor este fix invers!!!
*/