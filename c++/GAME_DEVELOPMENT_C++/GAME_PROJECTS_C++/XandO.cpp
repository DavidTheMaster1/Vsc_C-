#include <iostream>
#include <string>
#include <random>
using namespace std;
void verify(char v[10],bool cond,bool bot ,int &iii,const int a);
void win (char v[10],bool cond,bool bot,int &iii);
void draw(char v[10],bool cond,bool bot,int &iii);
void losse(char v[10],bool cond,bool bot,int &iii);
void playermove(bool &cond,char v[10],const int a,bool bot,int &iii );
void robotmove(bool &cond,char v[10],const int a,bool bot,int &iii);
void show(char v[10],bool cond,bool bot,int &iii);
void player1(char v[10],bool &cond,int &k,int &count,bool &start);
void player1win(int k);
void showplayer(char v[10],bool &cond,int &count,bool &start);
void drawplayer(char v[10]);
int main(){ 
int iii=1;
int k=10;
int count=1;
bool bot=false;
bool start=true;
     cout<<"*****************************\n";
     cout<<"       X AND O GAME\n";
     cout<<"*****************************\n";
    char v[10];
    cout<<"PRESS: 1 - PLAY WHIT THE BOT TAKING 'X' \n";
    cout<<"       2 - PLAY WHIT THE BOT TAKING 'O' \n";
    cout<<"       3 - PLAY WHIT A PLAYER (FRIEND) \n";
    int a ;
    cin>>a;
    while(a!=3&&a!=2&&a!=1){
        cout<<"PLS PUT A VAILD ANSERW FROM UP THERE:";
        _sleep(1000);
        cin>>a;
        cout<<"\n";
    }
    fill(v,v+10,' ');
  bool cond=true;
  if(a==2){
  while (cond){
    robotmove (cond,v,a,bot,iii);
    if(cond){
        playermove(cond,v,a,bot,iii);
    }
  }
}else if(a==1){
    while (cond){
        if(iii==1){
        show(v,cond,bot,iii);iii++;}
    playermove(cond,v,a,bot,iii);
    if(cond){
        robotmove (cond,v,a,bot,iii);
    }
}
}else if(a==3){
    while(cond){
        player1(v,cond,k,count,start);
    }
}
} 
void win (char v[10],bool cond,bool bot,int &iii){
    string h="YOU WON TO A BOT YEYE";
    int i;
    for(i=0;i<=h.size()-1;i++){
        cout<<h.at(i);
        if(i<3||i>6){
            _sleep(200);
        }else{
            _sleep(500);
        }
    }cout<<endl;
        cout<<"LOOK: \n";
    show(v,cond,bot,iii);
    exit(0);
}
void draw(char v[10],bool cond,bool bot,int &iii){
    
     string h="YOU ARE THE BOT LVL NICE!";
    int i;
    for(i=0;i<=h.size()-1;i++){
        cout<<h.at(i);
            _sleep(200);
       
    }cout<<endl;
        cout<<"LOOK: \n";
      show(v,cond,bot,iii);
      exit(0);
}
void losse(char v[10],bool cond,bool bot,int &iii){
       string h="YOU LOSSE TO A BOT!";
    int i;
    for(i=0;i<=h.size()-1;i++){
        cout<<h.at(i);
            _sleep(100);
       
    }cout<<endl;
       string y="NOT EVEN BOT LV ...";
    for(i=0;i<=y.size()-1;i++){
        cout<<y.at(i);
            _sleep(100);
       
    }cout<<endl;
         string yyy="WHAT A DISGRACE..";
    for(i=0;i<=yyy.size()-1;i++){
        cout<<yyy.at(i);
            _sleep(100);
       
    }cout<<endl;
    cout<<"LOOK: \n";
show(v,cond,bot,iii);
exit(0);
}
void playermove(bool &cond,char v[10],const int a,bool bot,int &iii){
    if (cond){
    int y;
    cin>>y;
    while(v[y]!=' '){
        cout<<"POS "<<y<<" IS INVALID\n";
        cout<<"PUT A VALID ANSERW PLS";
        cout<<": ";
       cin>>y;
    }
      verify(v,cond,bot,iii,a);
        if(cond){
            if(a==2){
         v[y]='O';}else{
            v[y]='X';
         }
         show(v,cond,bot,iii);
         verify(v,cond,bot,iii,a);
        }
}}
void robotmove(bool &cond,char v[10],const int a,bool bot,int &iii){
    if(cond){
    int y;
    bool h=true;
    do{ 
        verify(v,cond,bot,iii,a);
        if(cond){
    random_device lol1;
    mt19937 lol2(lol1());
    uniform_int_distribution lol3(1,9);
    y=lol3(lol2);
    if(v[y]==' '){
       h=false;
       if(a==2){
       v[y]='X';}else{
        v[y]='O';
       }
       bot=true;
       show(v,cond,bot,iii);
    }
    }else{break;}verify(v,cond,bot,iii,a);}while(h);
}}
void show(char v[10],bool cond,bool bot,int &iii){
    cout<<"\n";
    if(cond==true){
        if(iii==1){
cout<<"THE START: \n";
cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;
iii++;
        }else{
        if(!bot){
    cout<<"YOUR CHOICE: \n";
cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;}
if(bot){
        cout<<"BOT CHOICE: \n";
cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;
}}
}else{
        cout<<"THIS REMAIN FROM THE MACTH: \n";
    
    cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<endl;
cout<<"---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<endl;
cout<<"---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<endl;}
} 
void verify(char v[10],bool cond,bool bot ,int &iii,const int a){
  
      if((v[5]=='O'&&((v[6]=='O'&&v[4]=='O')||(v[2]=='O'&&v[8]=='O')||(v[3]=='O'&&v[7]=='O')||(v[1]=='O'&&v[9]=='O')))||(v[1]=='O'&&
        ((v[2]=='O'&&v[3]=='O')||(v[4]=='O'&&v[7]=='O')))||(v[9]=='O'&&((v[6]=='O'&&v[3]=='O')||(v[8]=='O'&&v[7]=='O')))){
               cond =false; if(a==2){win(v,cond,bot,iii);}else{losse(v,cond,bot,iii);} 
        } else if((v[5]=='X'&&((v[6]=='X'&&v[4]=='X')||(v[2]=='X'&&v[8]=='X')||(v[3]=='X'&&v[7]=='X')||(v[1]=='X'&&v[9]=='X')))||(v[1]=='X'&&
        ((v[2]=='X'&&v[3]=='X')||(v[4]=='X'&&v[7]=='X')))||(v[9]=='X'&&((v[6]=='X'&&v[3]=='X')||(v[8]=='X'&&v[7]=='X')))){
 cond= false; if(a==1){win(v,cond,bot,iii);}else{losse(v,cond,bot,iii);}
 
        }else if(v[1]!=' '&&v[2]!=' '&&v[3]!=' '&&v[4]!=' '&&v[5]!=' '&&v[6]!=' '&&v[7]!=' '&&v[8]!=' '&&v[9]!=' '){
        cond= false; draw(v,cond,bot,iii); 
         }
}void player1(char v[10],bool &cond,int &k,int &count,bool &start){
    if((v[5]=='O'&&((v[6]=='O'&&v[4]=='O')||(v[2]=='O'&&v[8]=='O')||(v[3]=='O'&&v[7]=='O')||(v[1]=='O'&&v[9]=='O')))||(v[1]=='O'&&
        ((v[2]=='O'&&v[3]=='O')||(v[4]=='O'&&v[7]=='O')))||(v[9]=='O'&&((v[6]=='O'&&v[3]=='O')||(v[8]=='O'&&v[7]=='O')))){
        cond =false;k=1;player1win(k);  
        } else if((v[5]=='X'&&((v[6]=='X'&&v[4]=='X')||(v[2]=='X'&&v[8]=='X')||(v[3]=='X'&&v[7]=='X')||(v[1]=='X'&&v[9]=='X')))||(v[1]=='X'&&
        ((v[2]=='X'&&v[3]=='X')||(v[4]=='X'&&v[7]=='X')))||(v[9]=='X'&&((v[6]=='X'&&v[3]=='X')||(v[8]=='X'&&v[7]=='X')))){
          cond= false;k=2;player1win(k);
 
        }else if(v[1]!=' '&&v[2]!=' '&&v[3]!=' '&&v[4]!=' '&&v[5]!=' '&&v[6]!=' '&&v[7]!=' '&&v[8]!=' '&&v[9]!=' '){
        cond= false;drawplayer(v);}else{
            if(start){
            showplayer(v,cond,count,start);start=false;}
            int a;
            cin>>a;
            while(v[a]!=' '){
                cout<<"INVALID POS TRY AGAIN: ";
                cin>>a;
            }
            if(count%2==1){
                v[a]='X';
            }else{
                v[a]='O';
            }showplayer(v,cond,count,start);
            count++;
        }
}
void player1win(int k){
if(k==1){
string h="PLAYER WHIT 'O' WON!!!";
    for(int i =0;i<h.size();i++){
        cout<<h.at(i);
        _sleep(150);
    }
}else{
string h="PLAYER WHIT 'X' WON!!!";
    for(int i =0;i<h.size();i++){
        cout<<h.at(i);
        _sleep(150);
    }
}exit(0);
}
void showplayer(char v[10],bool &cond,int &count,bool &start){
if(!cond){
   cout<<"THIS REMAINS FROM THE MATCH: \n";
    
    cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<endl;
cout<<"---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<endl;
cout<<"---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<endl;
}else{
    if(start){
        cout<<"THE START: \n"; 
cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;
    }else{
        if(count%2==1){
            cout<<"'X' CHOISE: \n";
            cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;
        }else{
            cout<<"'O' CHOISE: \n";
            cout<<" "<<v[1]<<" | "<<v[2]<<" | "<<v[3]<<"   BY POS:  1 | 2 | 3 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[4]<<" | "<<v[5]<<" | "<<v[6]<<"            4 | 5 | 6 "<<endl;
cout<<"---|---|---"<<"          ---|---|---"<<endl;
cout<<" "<<v[7]<<" | "<<v[8]<<" | "<<v[9]<<"            7 | 8 | 9 "<<endl;
        }
    }  
}
}
void drawplayer(char v[10]){
    string h="YOU GUYS MADE A DRAW, NICE!!";
    for(int i =0;i<h.size();i++){
        cout<<h.at(i);
        _sleep(150);
    }
    exit(0);
}
