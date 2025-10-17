/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int Macas[5][5] = {
        {0 , 0 , 0 , 0 , 0}, 
        {0 , 0 , 0 , 0 , 0},
        {0 , 0 , 0 , 0 , 0},
        {0 , 0 , 0 , 0 , 0},
        {0 , 0 , 0 , 0 , 0}};
    int  i , j;
    printf("Impresion de matriz\n");
    for (int i = 0; i < 5; i++)
    {for (int j = 0; j < 5; j++){
    printf(" %d ",Macas[i][j]);}
    printf("\n");
    }
    
    return 0;
}
