/******************************************************************************

Welcome to GDB Online.
GDB online is an online compiler and debugger tool for C, C++, Python, Java, PHP, Ruby, Perl,
C#, OCaml, VB, Swift, Pascal, Fortran, Haskell, Objective-C, Assembly, HTML, CSS, JS, SQLite, Prolog.
Code, Compile, Run and Debug online from anywhere in world.

*******************************************************************************/
#include <stdio.h>

int main()
{
    int filas, columnas;
    printf("Ingrese el numero de filas:");
    scanf("%d", &filas);
    printf("Ingrese el numero de columnas:");
    scanf("%d", &columnas);

    int Macas[filas][columnas];

    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            if (i == j)
            {
                Macas[i][j] = 1;
            }
            else
            {
                Macas[i][j] = 0;
            }
        }
    }

    printf("Impresion de matriz\n");
    for (int i = 0; i < filas; i++)
    {
        for (int j = 0; j < columnas; j++)
        {
            printf(" %3d ", Macas[i][j]);
        }
        printf("\n");
    }

    return 0;
}

// pedir al ususario las dienciones de la matriz
// la mtriz debe imprimir 1 de forma diagonbal de 1