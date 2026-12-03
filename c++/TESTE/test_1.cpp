#include <iostream>
#include <cstring>
using namespace std;
int main(){
char c[256];int i;
cin.getline(c,256);
char *p=strtok(c," ");
bool ok=0;
while(p!=nullptr){
  ok=true;
  for(i=0;i<=strlen(p);i++){
    if(!strchr("aeiou",p[i]))ok=false;
  }
  if(ok)cout<<p<<endl;
   p=strtok(nullptr," ");
}
}