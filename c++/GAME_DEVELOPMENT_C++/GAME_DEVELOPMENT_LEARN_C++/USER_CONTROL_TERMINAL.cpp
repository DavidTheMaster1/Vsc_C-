/*AICI VOI EXPLICA CUM POT SA FAC UN JOC PRIN CARE POT SAL CONTROLE PRIN TERMINAL

OBS: se aduga in cod ca galerie          #include <windows.h>
  
1.SINTAXA DE BAZA:

 SINTAXA ESTE: GetAsyncKeyState(VK_DOWN) & 0x8000 
GetAsyncKeyState() {ia starea actuala} - VK_DOWN {ce fel de cheie} - & {un operator ce face comparati ince biti} - 0x8000 (ce se intampla cu actiunea asupra cheii)
  

2.TIPURI DE CHEI:

A) CHEILE NORMALE:
0-9   ;  GetAsyncKeyState('0..9');  --- are ''
A-Z   ;  GetAsyncKeyState('A..Z');  --- are ''  si (TREBUIE SA FIE UPPER);

B) CHEILE SPECIALE:
 OBS:FIECARE INCEPE CU "VK_"
 OBS:SINTAXA ESTE GetAsyncKeyState(VK_...)
 OBS:TOATE AU O DENUMIRE ASEMENEA INAFARA DE:
   a) Arrow Operator:
       1.VK_DOWN    (down arrow)
       2.VK_UP      (up arrow)
       3.VK_LEFT    (left arrow) 
       4.VK_RIGHT   (right arrow)
    b) Mouse Buttons:
       1.VK_LBUTTON      (butonul din stanga)
       2.VK_RBUTTON      (butonul din dreapta)
       3.VK_MBUTTON      (butonul din mijloc)
    c)ALTELE:
       1.VK_RETURN    (enter button)
   
3.TIPURI DE ACTIUNI:
OBS:SINTAXA ESTE "& 0x8000 sau &0x0001"
   A)0x8000             {VERIFICA DACA TASTA ESTE TINUTA APASATA}  --- WHILE(...)
   B)0x0001             {VERIFICA DACA TASTA A FOST APASATA}       ---IF(...)
*/