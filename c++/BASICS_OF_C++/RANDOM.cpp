#include <iostream>
#include <cstdlib>//pentru random
#include <ctime>// pentru seed de la random
int main(){
    //Aici voi discuta despre random functions
    rand()//alege un int random
    srand(time(0))//este un seed ce creste randomizarea  lui rand()
    //astea 2 de mai sus sunt niste randomizatoarre limitate as că acuma o sa iau una mult mai bună
    #include <random>//doar atat trb 
    random_device lol;//este un fel de tip de varaibilă pentru random
    mt19937 da(lol())//mt19937 este masina ce face randomizările / da este un fel de variabilă la care se referă masina
    //lol() este varabila de randomizare
    uniform_int_distribution <> di(1,13)// acesta limitează randomizarea si este necesar să de pus
    cout<<di(da);//pentru a da cout la nr random
    
}