#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <time.h>
#include <conio.h>

char xadrez[5][5] = {
    {' ', '|', ' ', '|', ' '},
    {'_', '|', '_', '|', '_'},
    {' ', '|', ' ', '|', ' '},
    {'_', '|', '_', '|', '_'},
    {' ', '|', ' ', '|', ' '}
};

int resultado = 0; // 0 - Ninguem venceu, 1 - Jogador venceu, 2 - Computador venceu

void jogo_xadrez() {
    // Função principal do jogo de xadrez
    // Implementação do jogo de xadrez pode ser adicionada aqui
    int linha, coluna;
    int movimento = 0;

    while(resultado == 0) {
    do{
        printf("\nDigite a linha (1 - 3): \n");
        scanf("%d", &linha); 
    }while(linha < 1 || linha > 3);
    do{
        printf("\nDigite a coluna (1 - 3): \n");
        scanf("%d", &coluna);
    }while(coluna < 1 || coluna > 3);

    linha = (linha - 1) * 2;
    coluna = (coluna - 1) * 2;
    if(xadrez[linha][coluna] == '0' || xadrez[linha][coluna] == 'X') {
        printf("\nPosicao ja ocupada! Tente novamente.\n\n");
        movimento = 0; // Movimento nao realizado
    } else {
        xadrez[linha][coluna] = 'X';
        movimento = 1; // Movimento realizado com sucesso
        printf("\n");
        mostrar_tabuleiro();
        printf("\n");
    }

    if(movimento == 1)
    {
        if(xadrez[linha][0] == 'X' && xadrez[linha][2] == 'X' && xadrez[linha][4] == 'X') {
            resultado = 1; // Vitoria na linha
            break;
        }
       else if(xadrez[0][coluna] == 'X' && xadrez[2][coluna] == 'X' && xadrez[4][coluna] == 'X') {
            resultado = 1; // Vitoria na coluna
            break;
        }
       else if(xadrez[0][0] == 'X' && xadrez[2][2] == 'X' && xadrez[4][4] == 'X') {
            resultado = 1; // Vitoria na diagonal principal
            break;
        }
       else if(xadrez[0][4] == 'X' && xadrez[2][2] == 'X' && xadrez[4][0] == 'X') {
            resultado = 1; // Vitoria na diagonal secundaria
            break;
        }
        else{
            do{
                linha = rand() % 3 + 1;
                coluna = rand() % 3 + 1;
                linha = (linha - 1) * 2;
                coluna = (coluna - 1) * 2;
            }while(xadrez[linha][coluna] == '0' || xadrez[linha][coluna] == 'X');

            xadrez[linha][coluna] = '0';
            movimento = 0; // Movimento do computador realizado
            printf("\nMovimento do computador:\n");
            printf("\n");
            mostrar_tabuleiro();
            printf("\n");
            if(xadrez[linha][0] == '0' && xadrez[linha][2] == '0' && xadrez[linha][4] == '0') {
                resultado = 2; // Vitoria na linha
                break;
            }
              else if(xadrez[0][coluna] == '0' && xadrez[2][coluna] == '0' && xadrez[4][coluna] == '0') {
                 resultado = 2; // Vitoria na coluna
                 break;
                }
                else if(xadrez[0][0] == '0' && xadrez[2][2] == '0' && xadrez[4][4] == '0') {
                     resultado = 2; // Vitoria na diagonal principal
                     break;
                    }
                else if(xadrez[0][4] == '0' && xadrez[2][2] == '0' && xadrez[4][0] == '0') {
                     resultado = 2; // Vitoria na diagonal secundaria
                     break;
                    }
                    else{
                        resultado = 0; // Ninguem venceu ainda
                    }
        }
    }
}
}

void mostrar_tabuleiro() {
    for(int i = 0; i < 5; i++) {
        for(int j = 0; j < 5; j++) {
            printf("%c ", xadrez[i][j]);
        }
        printf("\n");
    }
}

int main(int argc, char *argv[]) {
    // Código principal do programa de xadrez
    srand(time(NULL));

    setlocale(LC_ALL, "Portuguese");
    printf("Bem-vindo ao jogo de Xadrez!\n");

    while(1) {
        printf("\nPressione 'ESC' para sair do programa.\n\n");
        int tecla = getch();
        if(tecla == 27) {
            system("cls");
            break;
        }
        // Aqui você pode adicionar chamadas para outras funções do jogo de xadrez
        mostrar_tabuleiro();
        jogo_xadrez();
        if(resultado == 1) {
        printf("Parabens! Voce venceu!\n");
            } else if(resultado == 2) {
                printf("O computador venceu! Tente novamente.\n");
                }
    }   

    return 0;
}