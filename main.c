/*
=========================================================
UNIVERSIDADE FEDERAL DO MARANHÃO - UFMA
Disciplina: Laboratório de Programação
Professor: Rondineli Seba Salomão

Aluno: Chrystopher Gregory Luz Costa
Matrícula: 20250052871
Curso: BICT

Atividade Avaliativa 2 - CRUD com Matrizes
=========================================================
*/

#include <stdio.h>
#include <string.h>

#define MAX_REGISTROS 50
#define MAX_LETRAS 30

char banco_dados[MAX_REGISTROS][MAX_LETRAS];

/* Função para buscar um nome */
int buscarNome(char nome[]) {
    int i;

    for (i = 0; i < MAX_REGISTROS; i++) {
        if (strcmp(banco_dados[i], nome) == 0) {
            return i;
        }
    }

    return -1;
}

/* Função para incluir um nome */
void incluirNome() {
    char nome[MAX_LETRAS];
    int i;

    printf("\nDigite o nome: ");
    scanf(" %[^\n]", nome);

    if (buscarNome(nome) != -1) {
        printf("Erro! Nome ja existe. Digite um nome unico.\n");
        return;
    }

    for (i = 0; i < MAX_REGISTROS; i++) {
        if (banco_dados[i][0] == '\0') {
            strcpy(banco_dados[i], nome);
            printf("Nome cadastrado com sucesso!\n");
            return;
        }
    }

    printf("Banco de dados cheio!\n");
}

/* Função para pesquisar um nome */
void pesquisarNome() {
    char nome[MAX_LETRAS];
    int posicao;

    printf("\nDigite o nome para busca: ");
    scanf(" %[^\n]", nome);

    posicao = buscarNome(nome);

    if (posicao != -1) {
        printf("Nome encontrado no indice %d.\n", posicao);
    } else {
        printf("Nome nao encontrado.\n");
    }
}

/* Função para modificar um nome */
void modificarNome() {
    char nomeAntigo[MAX_LETRAS];
    char nomeNovo[MAX_LETRAS];
    int posicao;

    printf("\nDigite o nome que deseja alterar: ");
    scanf(" %[^\n]", nomeAntigo);

    posicao = buscarNome(nomeAntigo);

    if (posicao == -1) {
        printf("Nome nao encontrado.\n");
        return;
    }

    printf("Digite o novo nome: ");
    scanf(" %[^\n]", nomeNovo);

    if (buscarNome(nomeNovo) != -1) {
        printf("Erro! Ja existe um registro com esse nome.\n");
        return;
    }

    strcpy(banco_dados[posicao], nomeNovo);

    printf("Nome alterado com sucesso!\n");
}

/* Função para apagar um nome */
void apagarNome() {
    char nome[MAX_LETRAS];
    int posicao;

    printf("\nDigite o nome que deseja remover: ");
    scanf(" %[^\n]", nome);

    posicao = buscarNome(nome);

    if (posicao == -1) {
        printf("Nome nao encontrado.\n");
        return;
    }

    banco_dados[posicao][0] = '\0';

    printf("Nome removido com sucesso!\n");
}

/* Função para listar todos os nomes */
void listarNomes() {
    int i;
    int encontrou = 0;

    printf("\n===== LISTA DE NOMES =====\n");

    for (i = 0; i < MAX_REGISTROS; i++) {
        if (banco_dados[i][0] != '\0') {
            printf("Indice %d -> %s\n", i, banco_dados[i]);
            encontrou = 1;
        }
    }

    if (encontrou == 0) {
        printf("Nenhum nome cadastrado.\n");
    }
}

int main() {
    int opcao;
    int i;

    /* Inicializa todas as posições da matriz como vazias */
    for (i = 0; i < MAX_REGISTROS; i++) {
        banco_dados[i][0] = '\0';
    }

    do {
        printf("\n=================================\n");
        printf("      MENU PRINCIPAL\n");
        printf("=================================\n");
        printf("1 - Incluir Nome\n");
        printf("2 - Buscar Nome\n");
        printf("3 - Modificar Nome\n");
        printf("4 - Apagar Nome\n");
        printf("5 - Listar Todos\n");
        printf("0 - Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        if (opcao == 1) {
            incluirNome();
        }
        else if (opcao == 2) {
            pesquisarNome();
        }
        else if (opcao == 3) {
            modificarNome();
        }
        else if (opcao == 4) {
            apagarNome();
        }
        else if (opcao == 5) {
            listarNomes();
        }
        else if (opcao == 0) {
            printf("Encerrando o programa...\n");
        }
        else {
            printf("Opcao invalida!\n");
        }

    } while (opcao != 0);

    return 0;
}
