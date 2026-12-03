/*TEMPLATURILE SUNT METODE CE NE PERMITE SA IMPUNEM COMPLILERUL LA ALEGERE PENTRU CE TIP DE VARIBILE SUNT ADECVATE PENTRU COD 
(GENERIC)

OBS: ACEASTA CHESTII ESTE FOARTE PUTERNICA PENTRU CA MA LASA SA SCRIU CODUL DOAR ODATA IAR DUPA SA SE COMPILEZE DUPA NEVOILE MELE

I.Function templates:

EX:
template <typename T,typename U>
T make(T a,U b){...
return ...}
OBS: In acest exemplu avem o functie ce poate returna orice tip de variabila 
Iar in parametri avem niste variabile ce la randul lor pot orice tip de variabila

ALT EX:
template <typename T,typename U,typename C>
C op(T a, U b) {
  cout<<(typeid(a)==typeid(string)? "string" : "nu e string");
  cout<<endl;
  cout<<(typeid(b)==typeid(string)? "string" : "nu e string");
}
int main() {
op<string,int,string>("dav",5);    //desigur pot alege ce tip de variabila sa fie
//primul tip de variabila (string) este tipul functie iar restu sunt efectiv parametrii dar in oridine
}
}
*/