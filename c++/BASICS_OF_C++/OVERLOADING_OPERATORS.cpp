/* AICI VOI LUCRA CU OVERLOADING OPERATORS
DEF:
   Ei sunt folositi pentru a apela la niste operator dintre 2 varibalie special!
   EX: 2 obiecte a unei clasei (fie chiar si ostream)
   OBS:AICI TRANSFERUL CA PARAMETRI VA FI PRIN ADRESA PENTRU CA ESTE MULT MAI RAPID PENTRU COMPLIRER
EX de CODURI(de inceput):
1.
class op{
public:
int i,j;
op(){};
op(int i,int j):i(i),j(j){};
};
op operator+(const op &a,const op &b){
    op temp;
    temp.i = a.i+b.i;
    temp.j = a.j+b.j;
    return temp;

}
int main(){
    int i,j,k,m;
    cin>>i>>j>>k>>m;
    op a{i,j};
    op b{k,m};
    op d=a+b;
     cout<<d.i<<" "<<d.j;
}
2.
class op{
  public :
  int i,j;
  op(){};
  op(int i,int j):i(i),j(j){};
};
void operator<<(ostream &COUT,const op &a ){    //logic nu poate fi const la ostream 
COUT<<a.i<<" "<<a.j;                         //BTW se foloseste adresa pentru ca la variabile complexe ia mult sa se creeze o copie
}
int main(){
int i,j;
cin>>i>>j;
op a{i,j};
cout<<a;     // in mod normal nu merge pentru ca nu are sens
operator<<(cout,a);   // alta metoda da a il apela 
}

ALT EXEMPLU INTERESANT ESTE:
class test{
  int a;
  public:
  test(int a){
    this->a=a;
  }
  void show(){std::cout<<this->a;}
  void operator+=(int);
};
void test::operator+=(int a){
  this->a+=a;
}
int main(){
  test tes1(2);
  tes1+=31231;
  tes1.show();
}
OBS:                                                   OBIECTE            VARIABILE
@a	"+ - * & ! ~ ++ --"                            	A::operator@()	    operator@(A)
a@	"++ --"                                         A::operator@(int) 	operator@(A,int)
a@b	"+ - * / % ^ & | < > == != <= >= << >> && || ,"	A::operator@(B)	    operator@(A,B)
a@b	"= += -= *= /= %= ^= &= |= <<= >>= []"	        A::operator@(B)         	-
a(b,c...)	"()""	                                    A::operator()(B,C...)    	-
a->b	"->""                                  	      A::operator->()	          -
 
OBS: 
*/