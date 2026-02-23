#include <stdio.h>
#include <stdlib.h>
#include <string.h>

typedef struct{
    char **nome;
    float *nota;
    int *ano;
    int quantidade;
}aluno; 

int main(){

    aluno *a;
    a = (aluno*)malloc(sizeof(aluno));
    a->nome = (char**)malloc(5 * sizeof(char*));
    a->nota = (float*)malloc(5 * sizeof(float));
    a->ano = (int*)malloc(5 * sizeof(int));
    a->quantidade = 5; 

    for(int i = 0; i < 5; i++){
    a->nome[i] = (char*)malloc(20 * sizeof(char));
    }

    for(int i = 0; i < 5; i++){ 

    printf("\n___________\n aluno: %d\n", i+1);    
    printf("\ndigite o nome de aluno: ");
    fgets(a->nome[i],20,stdin);
    a -> nome[i][strcspn(a->nome[i], "\n")] = '\0';    
    printf("\ndigite o ano do aluno: ");
    scanf("%d", &a->ano[i]);
    printf("\ndigite a nota do aluno: "); 
    scanf("%f", &a->nota[i]);
     getchar();
    }

for(int i = 0; i < 5; i++){  
    printf("\n_____________________\n");
    printf("nome do aluno: %s", a->nome[i]);
    printf("dados do aluno: ano: %d\n nota: %.2f\n", a->ano[i], a->nota[i]);
    printf("\n_____________________\n");
}

for(int i = 0; i < 5; i++){
 free(a -> nome[i]);
} 
free(a -> nome);
free(a -> nota);
free(a -> ano);
free(a);

return 0;
}