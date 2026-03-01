#include <stdio.h>
#include <string.h>

#define MAX 100

struct Jogador {
    char nome[50];
    int pontuacao;
};

struct Jogador jogadores[MAX];
int total = 0;

void cadastrarJogador() {
    if(total >= MAX) {
        printf("Limite de jogadores atingido!\n");
        return;
    }

    printf("Nome do jogador: ");
    scanf(" %[^\n]", jogadores[total].nome);

    printf("Pontuacao inicial: ");
    scanf("%d", &jogadores[total].pontuacao);

    total++;
    printf("Jogador cadastrado com sucesso!\n");
}

void listarJogadores() {
    if(total == 0) {
        printf("Nenhum jogador cadastrado.\n");
        return;
    }

    for(int i = 0; i < total; i++) {
        printf("%d - Nome: %s | Pontuacao: %d\n",
               i+1,
               jogadores[i].nome,
               jogadores[i].pontuacao);
    }
}

void buscarJogador() {
    char nomeBusca[50];
    int encontrado = 0;

    printf("Digite o nome para buscar: ");
    scanf(" %[^\n]", nomeBusca);

    for(int i = 0; i < total; i++) {
        if(strcmp(jogadores[i].nome, nomeBusca) == 0) {
            printf("Encontrado! Pontuacao: %d\n", jogadores[i].pontuacao);
            encontrado = 1;
        }
    }

    if(!encontrado)
        printf("Jogador nao encontrado.\n");
}

void menu() {
    printf("\n===== SISTEMA DE JOGADORES =====\n");
    printf("1 - Cadastrar jogador\n");
    printf("2 - Listar jogadores\n");
    printf("3 - Buscar jogador\n");
    printf("0 - Sair\n");
    printf("Escolha: ");
}

int main() {

    int opcao;

    do {
        menu();
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                cadastrarJogador();
                break;
            case 2:
                listarJogadores();
                break;
            case 3:
                buscarJogador();
                break;
            case 0:
                printf("Encerrando sistema...\n");
                break;
            default:
                printf("Opcao invalida!\n");
        }

    } while(opcao != 0);

    return 0;
}
