#include <stdio.h>
#include <stdlib.h>
#include <locale.h>
#include <string.h>
#include <time.h>
#include <conio.h>

int num_apostas; // Quantidade de numeros apostados
int apostas[10]; // Vetor que armazena os numeros apostados

void aposta(void)
{
    // Your code here
    int aux; // Variavel auxiliar para ordenacao
    
    do
    {
    printf("Digite a quantidade de numeros que deseja apostar(6 a 10): ");
    scanf("%d", &num_apostas);
    } while(num_apostas < 6 || num_apostas > 10);

    for(int i = 0; i < num_apostas; i++)
    {
        printf("\n");
        printf("Digite o %d numero da sua aposta: ", i + 1);
        scanf("%d", &apostas[i]);
        printf("\n");

        if(apostas[i] < 1 || apostas[i] > 60)
        {
            printf("Numero invalido! Digite um numero entre 1 e 60.\n");
            i--;
            printf("\n");
        }
        else
        {
            for(int j = 0; j < i; j++)
            {
                if(apostas[i] == apostas[j])
                {
                    printf("Numero ja apostado! Digite outro numero.\n");
                    i--;
                    printf("\n");
                    break;
                }
            }
        }
    }

    for(int x = 0; x < num_apostas - 1; x++)
    {
       if(apostas[x] > apostas[x + 1])
       {
            aux = apostas[x];
            apostas[x] = apostas[x + 1];
            apostas[x + 1] = aux;
            x = -1;
       }
    }

    printf("Sua aposta foi: ");
    for(int i = 0; i < num_apostas; i++)
    {
        printf("%d ", apostas[i]);
    }
}

void resultado(void)
{
    int resultado[6]; // Vetor que armazena os numeros sorteados
    int aux; // Variavel auxiliar para ordenacao
    int acertos = 0; // Quantidade de numeros acertados

    printf("\n\nNumeros sorteados: ");
    for(int i = 0; i < 6; i++)
    {
        resultado[i] = rand() % 60 + 1;
        for(int j = 0; j < i; j++)
        {
            if(resultado[i] == resultado[j])
            {
                i--;
                break;
            }
        }
    }

    for(int x = 0; x < 6 - 1; x++)
    {
       if(resultado[x] > resultado[x + 1])
       {
            aux = resultado[x];
            resultado[x] = resultado[x + 1];
            resultado[x + 1] = aux;
            x = -1;
       }
    }

    for(int i = 0; i < 6; i++) // Exibe os numeros sorteados
    {
        printf("%d ", resultado[i]);
    }

    for(int i = 0; i < num_apostas; i++) // Verifica a quantidade de acertos
    {
        for(int j = 0; j < 6; j++)
        {
            if(apostas[i] == resultado[j])
            {
                acertos++;
            }
        }
    }

    printf("\n\nQuantidade de acertos: %d\n\n", acertos);

    if(acertos < 4)
    {
        printf("Nao houve premicao.\n");
    }
    else if(acertos == 4)
    {
        printf("Voce acertou a QUADRA_TRO!\n");
    }
    else if(acertos == 5)
    {
        printf("Voce acertou a QUINA_TRO!\n");
    }
    else if(acertos == 6)
    {
        printf("PARABENS! Voce ganhou a SENA_TRO!!!\n");
    }
}

int main(int argc, char *argv[]) {
    // Your code here
    srand(time(NULL));
    char nome[50];
    int tecla = 0;

    setlocale(LC_ALL, "");
    printf("Digite o seu nome: ");
    gets(nome);
    printf("\n");

    while(tecla != 27)
    {
        printf("=====================================\n");
        printf("=        MEGA_SENA_TRO GAME        =\n");
        printf("=====================================\n");
        printf("=                                   =\n");
        printf("=       Bem vindo, %s!        =\n", nome);
        printf("=                                   =\n");
        printf("=       Pressione 'ESC' para       =\n");
        printf("=         sair do programa         =\n");
        printf("=                                   =\n");
        printf("=====================================\n");

        tecla = getch();
        system("cls");
        if(tecla == 27)
        {
            break;
        }
        aposta();
        resultado();
    };

    return 0;
}