/*
STRUCTS:
SUNT EFECTIV UN BLOC CU VARIABILE ACCESIBILE 🗿🗿🗿
EX:
struct map{
int i;    |MEMBRU
string y; |MEMBRU
          }v1,v2; |OBIECTE
void set(map &set1){
string j;
cin>>set1.i;
getline(cin>>ws,y);
set1.y=j;
                   }
void show(map &show2){
cout<<show2.i<<" "<<show2.y;
                     }
int main() {
set1(v1);
set1(v2);
show2(v1);
show2(v2); }
*OBS: O variabila poate fi def si in int main
(la fel ca la parametri) sau cum am def in cod

*OBS: Se poate folosi si un vector ca OBIECT 🗿🗿🗿
EX: 
struct map(){
int i;
string y
}obj[5]; (si restu la fel dar laund in calcul ca este vector)

*OBS: POINTERS : 🗿🗿🗿
EX:
struct op{
int n=5;
string y="idk";}wow;
int main {
op *p=&wow;
cout<< (*p).n <<" "<<p->y  (5 si idk)  
}
*OBS: p-> este egal cu (*p).

*OBS: Combinarea a doua structuri:
struct ol1{
    int i=5;
}wow1;
struct ol2{
    int i=10;
   ol1 wow1;    //trb pus si ol1 sa specifici cica;
}wow2;
int main(){
cout<<wow2.wow1.i<<" "<<wow2.i;  (5 si 10)
}*/