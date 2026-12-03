#include <iostream>
using namespace std;
int main (){
    // Aici voi face ceva loops mai importante
    break{
        /*Este folosit pentru intreruperea unui ciclu si doar pentru loops practic*/
        for(i=1;i<100;i++){
            if(i==5)break;/*codul se opreste direct pentru toată instructiunea ce urma după când i este 5*/
        }}
    continue{
        //Este folosit să dea skip la o instructiune din loop
        for(i=1;i<10;i++){
            if(i==5)continue;//dă skip la toată instructiunea ce urma dupa direct când i este 5 
            }}
    swicth{
        //Este folosit pentru a verifica mai multe cazuri  da sa fie ori comentarii or nr
        int x,z;
        char y;
        cin>>x>>y>>z;
        switch (y)
        {
       case '*':
      cout<<x*z;
      break; // break este necesar la orice case că alt fel ia foc codul
       case '/':
      cout<<x/z;
      break;
       case '-':
      cout<<x-z;
      break;
       case '+':
      cout<<x+z;
      break; 
      default:// este un fel de else de la if
      cout<<"pune un char doar din (*,/,-,+)";//la default nu este necesar break
      }}
    
    }
    //for each loops