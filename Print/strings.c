/******************************************************************************

Welcome to GDB Online.
  GDB online is an online compiler and debugger tool for C, C++, Python, PHP, Ruby, 
  C#, OCaml, VB, Perl, Swift, Prolog, Javascript, Pascal, COBOL, HTML, CSS, JS
  Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>
#include <string.h>
int main(){
    char myword[] = "welcome home";
    char differenceword[]="hello";
    char destinationword[strlen(myword)];
    
    printf("length of sentence is : %d\n",strlen(myword));
    strcpy(destinationword,myword);
    printf("%s\n",destinationword);
    
    (strcmp(myword,destinationword)==0)?printf("equal"):printf("not equal");
    
    
    
    return 0;
}
