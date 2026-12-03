#include <iostream>
#include <windows.h>
#include <string>
#include <random> 
using namespace std; int reachY,reachX; string v[45][20]; bool verify_game=true,verify_run=true; bool logicV[45][20];
class random_generator{ //random_shape --randomiseaza piesa   random_position  --randomiseaza pozitia X de afisa a piesei   randomcolour --randomiseaza culoarea 
    public:
int random_shape(){
random_device t1;
mt19937 t2(t1());
uniform_int_distribution t3(1,4);
return t3(t2);
}
int random_position(int piesa){
random_device t1;
mt19937 t2(t1());
uniform_int_distribution t3(1,piesa/*in functie de shape*/);
return t3(t2);
}
string random_colour(){
string y = "\033[";
random_device t1;
mt19937 t2(t1());
uniform_int_distribution t3(31,35);
y+=to_string(t3(t2))+"m"; return y;
}
}random1;
class CUB{
  protected:
    int cub_Y_UP=1;
    int cub_Y_DONW=2;
    int cub_X_LEFT;
    int cub_X_RIGHT;
     string colour;
    public:
void appear(){
      //doar culoarea
       colour= random1.random_colour();
    int spawnposition= random1.random_position(reachX-3);
    cub_X_LEFT=spawnposition;
    cub_X_RIGHT=spawnposition+1;
    if(logicV[2][cub_X_LEFT]==false||logicV[2][cub_X_RIGHT]==false){ // verifica daca se spawneaza un bloc pe pe loc existent
    v[1][spawnposition]= colour+"{}\033[0m";
    v[1][spawnposition+1]=colour+"{}\033[0m"; verify_game=false;
}else{
    v[1][spawnposition]= colour+"{}\033[0m";
    v[1][spawnposition+1]=colour+"{}\033[0m";
    v[2][spawnposition]=colour+"{}\033[0m";
    v[2][spawnposition+1]=colour+"{}\033[0m";}
}
void move_down(){
    if((logicV[cub_Y_DONW+1][cub_X_LEFT] && logicV[cub_Y_DONW+1][cub_X_RIGHT] ) && (cub_Y_DONW+1!=reachY-1) 
    &&(v[cub_Y_DONW+1][cub_X_LEFT]!="\033[31m #\033[0m" && v[cub_Y_DONW+1][cub_X_RIGHT]!="\033[31m #\033[0m"&&v[cub_Y_DONW+1][cub_X_LEFT]!="" && v[cub_Y_DONW+1][cub_X_RIGHT]!="") ){
    v[cub_Y_UP][cub_X_LEFT]="[]";
    v[cub_Y_UP][cub_X_RIGHT]="[]";
   cub_Y_UP+=1;
   cub_Y_DONW+=1;
   v[cub_Y_DONW][cub_X_LEFT]=colour+"{}\033[0m";
   v[cub_Y_DONW][cub_X_RIGHT]=colour+"{}\033[0m";
}else{verify_run=false;cub_Y_DONW=2;cub_Y_UP=1;}
if( (!(logicV[cub_Y_DONW+1][cub_X_LEFT]&&logicV[cub_Y_DONW+1][cub_X_RIGHT])) || ((v[cub_Y_DONW+1][cub_X_LEFT]=="\033[31m #\033[0m")||(v[cub_Y_DONW+1][cub_X_RIGHT]=="\033[31m #\033[0m")||((v[cub_Y_DONW+1][cub_X_LEFT]=="")||(v[cub_Y_DONW+1][cub_X_RIGHT]=="")))){
   verify_run=false;cub_Y_DONW=2;cub_Y_UP=1;
  }}
void move_left(){
    if((logicV[cub_Y_DONW+1][cub_X_LEFT] && logicV[cub_Y_DONW+1][cub_X_RIGHT] )){
    if((logicV[cub_Y_DONW][cub_X_LEFT-1] && logicV[cub_Y_UP][cub_X_LEFT-1])
    &&(v[cub_Y_DONW][cub_X_LEFT-1]!="\033[31m#\033[0m" && v[cub_Y_UP][cub_X_LEFT-1]!="\033[31m#\033[0m") ){
    v[cub_Y_UP][cub_X_RIGHT]="[]";
    v[cub_Y_DONW][cub_X_RIGHT]="[]";
    cub_X_RIGHT-=1;
    cub_X_LEFT-=1;
    v[cub_Y_UP][cub_X_LEFT]=colour+"{}\033[0m";
    v[cub_Y_DONW][cub_X_LEFT]=colour+"{}\033[0m";}
}else{verify_run=false;}
}
void move_right(){
  if(logicV[cub_Y_DONW+1][cub_X_LEFT] && logicV[cub_Y_DONW+1][cub_X_RIGHT] ){
    if((logicV[cub_Y_DONW][cub_X_RIGHT+1] && logicV[cub_Y_UP][cub_X_RIGHT+1])
    &&(v[cub_Y_DONW][cub_X_RIGHT+1]!="\033[31m#\033[0m" && v[cub_Y_UP][cub_X_RIGHT+1]!="\033[31m#\033[0m") ){
    v[cub_Y_UP][cub_X_LEFT]="[]";
    v[cub_Y_DONW][cub_X_LEFT]="[]";
    cub_X_RIGHT+=1;
    cub_X_LEFT+=1;
    v[cub_Y_UP][cub_X_RIGHT]=colour+"{}\033[0m";
    v[cub_Y_DONW][cub_X_RIGHT]=colour+"{}\033[0m";
}}else{verify_run=false;}
}
}CUBUL_MAGIC;
class DREPTUNGHI{
  
void appear(){
    string colour= random1.random_colour();
    int spawnposition= random1.random_position(reachX-5);
}
void rotate();
void move_down();
void move_left();
void move_right();
};
class DREPTUNGHI_STANGA_SUS{
void appear(){
    string colour= random1.random_colour();
    
void rotate();
void move_down();
void move_left();
void move_right();
}};
class DREPTUNGHI_STANGA_JOS{
void appear(){
    string colour= random1.random_colour();   
}
void rotate();
void move_down();
void move_left();
void move_right();
};
class TRIUNGH{
void appear(){
    string colour= random1.random_colour();   
}
void rotate();
void move_down();
void move_left();
void move_right();
};
class game_interface{//score  --afiseaza scorul   showgame  --afisaza gamezonul   TITLE  --afiseaza titlul
    public:
void score(int scorecount){
    string y="                                                                                                                      "+random1.random_colour();
y+="SCORE:"+to_string(scorecount)+"\033[0m";
cout<<"\r"<<y<<flush<<endl;
}
void showgame(int reachX,int reachY){
  string y;
for(int i=0;i<=reachY-1;i++){
  for(int j=0;j<=reachX-1;j++){
    y+=v[i][j];
  } cout<<"                       "<<y;y="";
  cout<<endl;
}  }
void TITLE(string gamemodenotifier){
 cout<<"\n\n                                   *********************************************************************************\n";
cout<<gamemodenotifier;
cout<<"                                   *********************************************************************************\n             PRESS 'H' FOR HELP!\n\n";
};
}interface1;
class LOGIC{ //get_logic --tine cont de fiecare pozitie in binar   game_verification --verifica daca nu a ajuns deja o piesa pe v[1][n]   linestreak  --verifica si muta pentru un line streak 
  public:
  void getpoints(int &scorecount,int dificulty){
      if(dificulty==1){
        scorecount+=500;
      }
      if(dificulty==2){
        scorecount+=700;
      }
      if(dificulty==3){
        scorecount+=1000;
      }
  }
  void linestreak(int &scorecount,int dificulty){
     string vtemp[45][20];int tempstreakpositions[46],contorstreak=0,i,j,coloane; bool streak=false,linestreakverification=true;int i1;
     for(i=1;i<reachY-1;i++){
      for(j=1;j<reachX-1;j++){
        vtemp[i][j]=v[i][j];
        if(logicV[i][j]){linestreakverification=false;}
      }
      if(linestreakverification){
        contorstreak++;
        tempstreakpositions[contorstreak]=i;
        streak=true;
        getpoints(scorecount,dificulty);
      }
      linestreakverification=true;
     }
     if(streak){
    for(i=1;i<=contorstreak;i++){
      for(j=2;j<=tempstreakpositions[contorstreak];j++){  //v update
        for(coloane=1;coloane<reachX-1;coloane++){
          v[j][coloane]=vtemp[j-1][coloane];
        }
      }
      for(j=2;j<=tempstreakpositions[contorstreak];j++){  //vtemp update
        for(coloane=1;coloane<reachX-1;coloane++){
          vtemp[j][coloane]=v[j][coloane];
        }
      }
    }
    }
  }
  void get_logic(){
    int i,j;string verification_valid_position="\033[31m{}\033[0m";
   for(i=1;i<reachY-1;i++){
    for(j=1;j<reachX-1;j++){
    if(v[i][j].size()!=verification_valid_position.size())  //verifica daca pozitia este libera
    {
      logicV[i][j]=true;
    }else{
      logicV[i][j]=false;
    }
   } }
  }
  void game_verification(){
  for(int i =1;i<=reachX-2;i++){
    if(logicV[1][i]==false)verify_game=false;
  }
}
}logic1;
class ACTION:public CUB,DREPTUNGHI,TRIUNGH,DREPTUNGHI_STANGA_SUS,DREPTUNGHI_STANGA_JOS{
  public:
void shape_go_DOWN(){
}
}action1;
int main(){ 
    int scorecount=0; string gamemodenotifier="                                                               TETRIS GAME";
    int dificulty;
    cout<<"CHOSE THE DIFICULTY:\n";
    cout<<"TYPE '1' ---EASY\n";
    cout<<"TYPE '2' ---NORMAL\n";
    cout<<"TYPE '3' ---HARD\n";
   while(true ){
    cin>>dificulty;
    if(dificulty==1||dificulty==2||dificulty==3){system("cls");break;}else{cout<<"\r"<<"\033[31mPLS MAKE A VALID CHOICE!\033[0m"<<flush;}
  _sleep(500);
   }
   if(dificulty==1){reachX=16,reachY=40;gamemodenotifier.append(" (EASY MODE)\n");}
   if(dificulty==2){reachX=14,reachY=34;gamemodenotifier.append(" (NORMAL MODE)\n");}
   if(dificulty==3){reachX=12,reachY=28;gamemodenotifier.append(" (HARD MODE)\n");}
    //aici incepe crearea gamezone
for(int i=0;i<=reachY-1;i++){
  for(int j=0;j<=reachX-1;j++){
    v[i][j]="[]";
  } 
}    
    fill(v[0],v[0]+reachX,"\033[31m #\033[0m");
    fill(v[reachY-1],v[reachY-1]+reachX,"\033[31m #\033[0m");
       v[reachY-1][0]="\033[31m #\033[0m";
for(int i=1;i<=reachY-2;i++){
    v[i][0]="\033[31m#\033[0m";
    v[i][reachX-1]="\033[31m#\033[0m";
}  
v[0][reachX-1]="";
v[reachY-1][reachX-1]="";
//aici se termina crearea gamezonului
while(verify_game){
  system("cls");
  logic1.get_logic();
  interface1.TITLE(gamemodenotifier);
  CUBUL_MAGIC.appear();
  interface1.score(scorecount);
  interface1.showgame(reachX,reachY);
   if(!verify_game){break;}  //aceasta vine de la appear daca mai este posibila appearul obiectului
   verify_run=true;
       while(verify_run){
         if(GetAsyncKeyState(VK_DOWN) & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_down();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(250);
         }
         if(GetAsyncKeyState(VK_RIGHT) & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_right();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(250);
         } 
         if(GetAsyncKeyState(VK_LEFT) & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_left();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(250);
         }
         if(GetAsyncKeyState('S') & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_down();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(65);
         }
         if(GetAsyncKeyState('D') & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_right();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(65);
         } 
         if(GetAsyncKeyState('A') & 0x8000){
          system("cls");
          CUBUL_MAGIC.move_left();
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
          if(!verify_run)break;
          _sleep(65);
         }
         if(GetAsyncKeyState('X') & 0x8000){
         system("cls");
         for(int ui=1;ui<=reachY-1;ui++){
          CUBUL_MAGIC.move_down();
          if(!verify_run){break;}}
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);_sleep(500);break;
         }
         if(GetAsyncKeyState('M') & 0x8000){

          system("cls");
          cout<<"\033[35mM\033[32mA\033[33mR\033[34mA\033[35mN\033[31mD\033[32mA\033[0m \033[31mGAY!!!\033[0m";
          _sleep(1000);
          system("cls");
          interface1.TITLE(gamemodenotifier);
          interface1.score(scorecount);
          interface1.showgame(reachX,reachY);
         }
         if(GetAsyncKeyState('H') & 0x8000){
          system("cls");
        cout<<"\033[31mMOVEMENT KEYS:\033[0m\n";
        cout<<"PRESS '\033[35mARROW DOWN\033[0m' FOR \033[34m1 BLOCK DOWN MOVEMENT\033[0m\n";
        cout<<"PRESS '\033[35mARROW LEFT\033[0m' FOR \033[34m1 BLOCK LEFT MOVEMENT\033[0m\n";
        cout<<"PRESS '\033[35mARROW RIGHT\033[0m' FOR \033[34m1 BLOCK RIGHT MOVEMENT\033[0m\n\n";
        cout<<"PRESS '\033[35mS\033[0m' FOR \033[34mFASTER DOWN MOVEMENT\033[0m\n";
        cout<<"PRESS '\033[35mA\033[0m' FOR \033[34mFASTER LEFT MOVEMENT\033[0m\n";
        cout<<"PRESS '\033[35mD\033[0m' FOR \033[34mFASTER RIGHT MOVEMENT\033[0m\n\n";
        cout<<"\033[31mSPECIAL KEYS:\033[0m\n";
        cout<<"PRESS '\033[35mX\033[0m' FOR \033[34mTELEPORTING THE PIECE TO END\033[0m\n";
        cout<<"PRESS '\033[35mESCAPE\033[0m' FOR \033[34mENDING THE GAME\033[0m\n";
        cout<<"PRESS '\033[35mM\033[0m' FOR \033[34mSPECIAL KEY\033[0m\n";
        _sleep(5000);
        system("cls");
        interface1.TITLE(gamemodenotifier);
        interface1.score(scorecount);
        interface1.showgame(reachX,reachY);
         }
         if(GetAsyncKeyState(VK_ESCAPE) & 0x8000){
          verify_game=false;
          break;
         }
        } 
         logic1.get_logic();
         logic1.game_verification();
         logic1.linestreak(scorecount,dificulty);  //verifica  daca jocul mai este valid 
    }
    cout<<"\n\n\n\n         GAME OVER!!!\n";
    cout<<"YOUR SCORE: "<<scorecount;
}