//  Questão 01 Encontrando Produtos Complementares (soma = valor alvo)//
#include <stdio.h>

int main() {

    int precos[] = {10, 20, 35, 50, 75};
    int alvo = 55;
    int i, j;
    int tamanho = 5;

    for(i = 0; i < tamanho; i++) {
        for(j = i + 1; j < tamanho; j++) {

            if(precos[i] + precos[j] == alvo) {
                printf("Indices encontrados: [%d, %d]\n", i, j);
            }

        }
    }

    return 0;
}

// Questão 02 Maior soma de reproduções consecutivas//
#include <stdio.h>

int main() {

    int reproducoes[] = {120, 150, 80, 200, 300, 250};
    int tamanho = 6;
    int maior = 0;
    int soma;
    int i;

    for(i = 0; i < tamanho - 1; i++) {

        soma = reproducoes[i] + reproducoes[i + 1];

        if(soma > maior) {
            maior = soma;
        }

    }

    printf("Maior soma consecutiva: %d\n", maior);

    return 0;
}


// Questão 03 Avaliação de desempenho dos funcionários//
#include <stdio.h>

int main() {

    int A[3] = {8, 7, 9};
    int B[3] = {6, 7, 10};

    int pontosA = 0;
    int pontosB = 0;
    int i;

    for(i = 0; i < 3; i++) {

        if(A[i] > B[i]) {
            pontosA++;
        }
        else if(B[i] > A[i]) {
            pontosB++;
        }

    }

    printf("Funcionario A: %d pontos\n", pontosA);
    printf("Funcionario B: %d pontos\n", pontosB);

    return 0;
}


// Questão 04 Contagem de vogais e consoantes (sem string.h)//
#include <stdio.h>

int main() {

    char s[50];
    int vogais = 0;
    int consoantes = 0;
    int i;

    printf("Digite uma frase: ");
    scanf("%[^\n]", s);

    for(i = 0; s[i] != '\0'; i++) {

        if(s[i] >= 'a' && s[i] <= 'z') {

            if(s[i] == 'a' || s[i] == 'e' || s[i] == 'i' || s[i] == 'o' || s[i] == 'u') {
                vogais++;
            }
            else {
                consoantes++;
            }

        }

    }

    printf("%d %d\n", vogais, consoantes);

    return 0;
}

//  Questão 05 Vetor exibido de trás para frente//
#include <stdio.h>

int main() {

    int vetor[5] = {1, 2, 3, 4, 5};
    int i;

    for(i = 4; i >= 0; i--) {
        printf("%d ", vetor[i]);
    }

    return 0;
}

// Questão 06 Vetor aleatório mostrando números maiores que 5//
#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {

    int vetor[10];
    int i;

    srand(time(NULL));

    for(i = 0; i < 10; i++) {

        vetor[i] = rand() % 10;

        if(vetor[i] > 5) {
            printf("%d ", vetor[i]);
        }

    }

    return 0;

// Questão 07    Sobrenome mostrando letras alternadas//
#include <stdio.h>

int main() {

    char sobrenome[] = "caparroz";
    int i;

    for(i = 0; sobrenome[i] != '\0'; i += 2) {
        printf("%c", sobrenome[i]);
    }

    return 0;
}


// Questão 08 Vetor de idades mostrando apenas ímpares//
#include <stdio.h>

int main() {

    int idades[] = {18, 21, 25, 30, 17, 40};
    int i;

    for(i = 0; i < 6; i++) {

        if(idades[i] % 2 != 0) {
            printf("%d ", idades[i]);
        }

    }

    return 0;
}

