#include <iostream>
int main(){
    //aici vor fi ceva functii importante despre char
    char s;
    std::isalpha(s);//verifică dacă char este o literă
    std::isdigit(s);//verifică dacă char este o cifră
    std::isalnum(s);//verfică dacă char este fie o cifră fie o literă
    std::isspace(s);//verifică dacă char este un spaciu
    std::isupper(s);//verifică dacă char este upper
    std::islower(s);//verifică dacă char este lower
    std::toupper(s);//transforma char in upper
    std::tolower(s);//transformă char in lower
    //OBS pentru a transforma un char in digit se face char  '7' - '0' = 7
}