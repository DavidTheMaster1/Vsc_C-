/*
CLASELE:
SUNT ASEMANATOARE CU STRUCT DOAR CA POT TINE SI FUNCTII 
EX:

class a{
int y=1,i=1;
public:
a(int i1, int y1);    //construtorul din clasa def
void show();      //functi din clasa def
};
 void a::show(){    //prelucrarea functie din afara clasei
cout<<i<<" "<<y;
}
a::a(int i1, int y1){      //prelucrarea contructurului din afara clasei
  i=i1;y=y1;
}
int main(){
  int k,m;
  cin>>m>>k;
a mid(m,k);     //apelarea la contructie
mid.show();  //apelarea functiei
} 
*OBS:Sunt 3 tipuri de access specifier la clase:
1.PRIVATE(este basic intr-o clasa)
/Au voie doar functile dinauntrul clasei sa o acceseze
2.PROTECTED(aicea e la fel ca private doar ca o poate accesa si clasa la care dam inheretence)
3.PUBLIC(aici o poate accesa toti)

*OBS:Constructors(permit la scirea a variabilor unei clasei) 🗿🗿🗿
EX:

class a{
  int i , y;  
  public:
a(int y,int i)    // aici este in caz de au acelasi nume variabilele
this->y=y;
this->i=i;}      
a(){};      
void show(){
  cout<<i<<" "<<y;     
}}w;                     //definit global
int main(){
 a w (4,6);
 a m (4,5);     
 w.show();   //2 versiuni diferite 
 m.show();
}
OBS:DESTRUCTOR:🗿🗿🗿
Dupa ce un obiect este sters fie se opreste programul destructorul se va apela (bine mai intai trebuie se fie construit)
EX:
class a{
  public:
  a(){};
~a(){     //asa se noteaza un destructor
  cout<<"nig";
};
};
int main(){
a s2;
}
*OBS:Apara o problema de imbiguitate daca eu creez un constructor si initilizes un obiect global a classei.
Pt ca mai multe functii poate umbla cu ea si se poate da erroare.
De acea sa o rezolv fie fac un contructor default (fara nimic) sau fac o variabila de genu dar locala!
 
OBS:O alta metoda de a apela un constructor poate fi si prin (  a m {3,4};  ) in loc de cel normal cu paranteze


OBS:Aici voi introduce o alta metoda de initializa valorile unui construtor: 🗿🗿🗿
EX:
class a{
    int i;
    public:
    a(int j):i(j){};        //i=j
    int put(){return i*10;}
};
class op{
    a u;    //observam ca introducem un obiect a clasei a 
    int i;
    public:
    op (int k,int m): u(k),i(m){};  //aici  se duce la linia 133 la constructor pentru ca este efectiv o apelare de constructor    
    int man();
};
int op::man(){               
return u.put()+i;     //aicea este functia din clasa a in functie de obiectul u 
}
int main (){
    int i,k;
    cin>>i>>k;   //spune 3 si 4 
    op a(i,k);   //apelam la contructorul din clasa op
    cout<<a.man();    //va afisa  34


OBS:POINTER TO CLASSES: 🗿🗿🗿
EX:
class op{
int i,j;
public:
int cal(){
return i+j;
}
op(int i,int h): i(i),j(h){};
};
int main(){
    op *p=  new op (3,4);  //nu merge op *p= op (3,4); pentru ca in primul rand trebuie sa creze un obiect de acel tip
    op *p1,*p2;   
    *p1=*(new op [2]{{4,5},{6,7}});    //ASTA ESTE SINTAXA 1
    p2= new op[3]{{5,6},{6,7},{8,9}};   //ASTA ESTE SINTAXA 2
    cout<<endl<<(*p).cal()<<endl<<(*p1).cal()<<endl<<(p1+1)->cal()<<endl<<(*p2).cal()<<endl<<(*(p2+1)).cal()<<endl<<(p2+2)->cal();
}
OBS:
    */