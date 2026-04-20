// Sistema de controle do avião com animação em ASCII

// Bibliotecas necessárias
#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>

// Funções auxiliares

// Imprime espaços para posicionar o desenho horizontalmente
void print_spaces(int space) {
    for (int i = 0; i < space; i++) printf(" ");
}

// Desenha o avião em uma posição específica da tela
void draw_plane_v2(int space, int height) {
    system("clear"); // No Windows, use system("cls")
    
    // Espaçamento vertical (altura)
    for (int i = 0; i < height; i++) printf("\n");

    // Linha 1: topo da cauda
    print_spaces(space); 
    printf("               _\n");

    // Linha 2: cauda e parte superior da fuselagem
    print_spaces(space);
    printf("              ||_________________ \n");

    // Linha 3: corpo do avião com janelas
    print_spaces(space + 7);
    printf("        \\____°_°_°_°_°_°___)\n");

    // Linha 4: trem de pouso / asa traseira (parte 1)
    print_spaces(space + 23);
    printf("/ /\n");

    // Linha 5: trem de pouso / asa traseira (parte 2)
    print_spaces(space + 22);
    printf("/ /\n");
}

int main()
{
    // Variáveis de entrada
    float pesoAviao, compriPista, ventoVelo, altitudeAero;
    
    // Entrada de dados e validações

    printf("Qual o peso do avião? (KG)\n"); 
    scanf ("%f",&pesoAviao);

    // Validação do peso máximo permitido
    while (pesoAviao > 150000)  
    {   
        printf("\n\033[0;31mPeso excedido! Qual o peso do avião? (KG)\033[0m\n");
        scanf("%f",&pesoAviao);
    }
    
    printf("\nQual o comprimento da pista? (metros)\n");
    scanf ("%f",&compriPista);
    
    printf("\nQual a velocidade do vento? (km/h)\n");
    scanf ("%f",&ventoVelo);
    
    // Validação da velocidade do vento
    while (ventoVelo > 30)
    {
        printf("\n\033[0;31mVelocidade excedida! Qual a velocidade do vento? (km/h)\033[0m\n");
        scanf("%f",&ventoVelo);
    }
    
    printf("\nQual a altitude do aeroporto? (metros)\n");
    scanf ("%f",&altitudeAero);
    
    // Validação da altitude do aeroporto
    while (altitudeAero > 1000)
    {
        printf("\n\033[0;31mAltitude excedida! Qual a altitude do aeroporto? (metros)\033[0m\n");
        scanf ("%f",&altitudeAero); 
    }
    
    // Verificação do comprimento mínimo da pista com base no peso
    if (pesoAviao <= 100000) 
    {
        while (compriPista < 1500)
        {   
            printf("\n\033[0;31mComprimento insuficiente da pista. Qual o comprimento da pista? (metros)\033[0m\n");
            scanf ("%f",&compriPista);
        }
    }
    else
    {
        while (compriPista < 2000)
        {    
            printf("\n\033[0;31mComprimento insuficiente da pista. Qual o comprimento da pista? (metros)\033[0m\n");
            scanf ("%f",&compriPista);
        }    
    }
        
    // Saída com animação do avião decolando
    {
        int i = 0;
        int screen_limit = 60; 

        printf("\033[?25l"); 

        // Loop da animação 
        while (i < screen_limit) 
        {
            draw_plane_v2(i, 5); 
            usleep(60000);     
            i++;
        }

        printf("\033[?25h"); 
        system("clear");     
    }
    
    // Mensagem final com status dos parâmetros
    printf("\n\nSeu avião já pode decolar!\n\n\npeso do avião: %.2fkg  \033[0;32mOK\033[0m\n\ncomprimento da pista: %.2fM  \033[0;32mOK\033[0m\n\nvelocidade do vento: %.2fkm/h  \033[0;32mOK\033[0m\n\nAltitude do Aeroporto: %.2fM  \033[0;32mOK\033[0m\n\n",pesoAviao, compriPista, ventoVelo, altitudeAero);
    
    return 0;
}
