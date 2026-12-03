/*
I.FUNCTII DE TIP FRIEND:

OBS:
-Sunt efectiv niste functii ce cu operatorul friend NU MAI SUNT MEMBRE A CALSEI RESPRETIVE
-Sunt functie care pot accesa simultan la mai multe clase membri clasei (private - protected)
-Desigur tot au nevoie de parametri cu clasele repective 

EX:
class op;    //predefinirea pentru ca se foloseste ca parametru in op1 (linia 14)
class op1{
  int i=1,i2=2;   //MEMBRU PRIVATE
  friend int cla(op1,op);  //doar o initializare
};
class op{
int i=3,i1=4;    //MEMBRU PRIVATE
friend int cla(op1,op);    //doar o initializare
};
int cla(op1 a,op b){    // nu este membru a claselor 
  return a.i+b.i+a.i2+b.i1;    //access la variabilile private a claselor
}
int main(){
op1 a;
op b;
cout<<cla(a,b);
}

II.CLASE DE TIP FRIEND:

OBS:
-Sunt asemanatoare ca la functii de tip friend 

EX:
class op1;  //declaram clasa pentru ca apare in op
class op{
int x=10;
friend class op1;  // acesta clasa va avea acces la membri privati a clasei op 
};
class op1{
    public:
  int u=1;
  void set(op a){
    u=a.x;  //acceseaza membrul privat x
  }
};
int main(){
op1 a;
op b;
a.set(b);
cout<<a.u;
}
*/