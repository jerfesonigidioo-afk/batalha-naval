#include <stdio.h>
#define coluna 10
#define linha 10

int main() {

    int tabuleiro [linha][coluna];
    int i,j;

    //aqui se forma o tabuleiro 10x10//

    for ( i = 0; i < linha; i++)
    {
       for ( j = 0; j < coluna; j++)
       {
        tabuleiro[i][j] = 0;
        }
    }

    //aqui criamos os navios//

    //navio na horinzotal//

    for ( i = 0; i < 3 ; i++)
    {
        tabuleiro[1][1+i] = 3;    
    }

    //navio na vertical//

    for ( i = 0; i < 3; i++)
    {
        tabuleiro [5+i][5]= 3;
    }

    //navio na diagonal 1°//

    for ( i = 0; i < 3; i++)
    {
        tabuleiro[7+i][7+i]= 3;
    }

    //navio na diagonal 2°//

    for ( i = 0; i < 3; i++)
    {
        tabuleiro[1+i][9-i]=3;
    }

    //exibiçao do tabuleiro//
    
    printf("!!TABULEIRO DE BATALHA NAVAL!! \n\n");

    for ( i = 0; i < linha ; i++)
    {
        for ( j = 0; j < coluna; j++)
        { 
       
        printf(" %d ",tabuleiro[i][j]);
        }printf("\n");   
    }

    return 0; 
}