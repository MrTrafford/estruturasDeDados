#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

//Implementação de uma pilha utilizando lista circular

typedef struct No no;
//Apelido para a estrutura do nó

struct No {
    char info;
    no *prox;
};
//Estrutura da pilha

//Função para iniciar a pilha
no *iniciar(){
    return NULL;
}

no * getNo(){
    no *novo = malloc(sizeof(no));
    if (novo == NULL) {
        printf("Erro ao alocar memoria!\n");
        return NULL;
    }
    return novo;

}

//Função para verificar se a pilha está vazia
bool isEmpty(no *pilha){
    if (pilha == NULL) {
        return true;
    }
    else {
        return false;
    }
}

//Função para remover e retornar o elemento do topo da pilha
char pop(no **pilha){
    char valor;
    
    //Nó auxiliar para armazenar o topo da pilha
    no *p;
    if (isEmpty(*pilha)) {
        printf("Underflow!\n");
        exit(1);
    }

    //O nó auxiliar aponta para o topo da pilha
    p = (*pilha)->prox;
    
    //Armazena o valor do topo da pilha na variável valor
    valor = p->info;

    if(p ==*pilha){
        //Verifica se o nó auxiliar é igual ao topo da pilha, ou seja, se a pilha possui apenas um elemento
        *pilha = NULL;
    }
    else{
        //Se a pilha possui mais de um elemento, o topo da pilha aponta para o próximo nó do nó auxiliar
        (*pilha)->prox = p->prox;
    }
    //Libera a memória do nó auxiliar
    free(p);

    //Retorna o valor do topo da pilha
    return valor;
   
}


//Função para inserir um elemento na pilha
void push(no **pilha, char valor){
    no *novo = getNo();
    //Criação de um novo nó
    novo->info = valor;
    //Insere o valor no nó
    if (*pilha == NULL) {
        //Se a pilha estiver vazia,a pilha aponta para o novo nó
        *pilha = novo;

    }
    else {
        //Se a pilha não estiver vazia, o novo nó aponta para o topo atual

        novo->prox = (*pilha)->prox;
        
    }
    //O topo da pilha aponta para o novo nó
    (*pilha)->prox = novo;
}

int main() {
    no *pilha = iniciar();
    push(&pilha, 'A');
    push(&pilha, 'B');
    push(&pilha, 'C');
    //Exibe o topo da pilha
    printf("Topo da pilha: %c\n", pilha->prox->info);
   
   printf("segundo elemento da pilha: %c\n", pilha->prox->prox->info);
   printf("terceiro elemento da pilha: %c\n", pilha->prox->prox->prox->info);

   printf("Removendo elemento do topo da pilha: %c\n", pop(&pilha));
   printf("Removendo elemento do topo da pilha: %c\n", pop(&pilha));
   printf("Removendo elemento do topo da pilha: %c\n", pop(&pilha));
   printf("Removendo elemento do topo da pilha: %c\n", pop(&pilha));
}
