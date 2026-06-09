#include <stdio.h>

int main() {
    float nota;

    printf("Digite a nota do aluno (0 a 10): ");
    scanf("%f", &nota);

    if (nota >= 7.0) {
        printf("Resultado: Aprovado!\n");
    } 
    else if (nota >= 5.0) {
        printf("Resultado: Recuperação.\n");
    } 
    else {
        printf("Resultado: Reprovado.\n");
    }

    return 0;
}