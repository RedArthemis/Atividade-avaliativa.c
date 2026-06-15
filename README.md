# Atividade-avaliativa.c
## Autor

**Nome:** Chrystopher Gregory Luz Costa
**Matrícula:** 20250052871
**Curso:** Bacharelado Interdisciplinar em Ciência e Tecnologia (BICT)
**Universidade:** Universidade Federal do Maranhão (UFMA)

## Disciplina

Laboratório de Programação

**Professor:** Rondineli Seba Salomão

---

## Sobre o Projeto

Este projeto foi desenvolvido como parte da Atividade Avaliativa 2 da disciplina de Laboratório de Programação.

O objetivo é implementar um sistema CRUD (Create, Read, Update e Delete) utilizando apenas os conceitos estudados até o conteúdo de matrizes na linguagem C.

O programa utiliza uma matriz de caracteres para armazenar os nomes cadastrados, simulando um pequeno banco de dados em memória.

---

## Funcionalidades

### Incluir Nome

* Cadastra um novo nome.
* Verifica se o nome já existe.
* Impede registros duplicados.
* Verifica se há espaço disponível na matriz.

### Buscar Nome

* Realiza busca linear na matriz.
* Exibe o índice onde o nome foi encontrado.

### Modificar Nome

* Permite alterar um nome já cadastrado.
* Verifica se o novo nome já existe no sistema.

### Apagar Nome

* Remove um nome da lista.
* Libera a posição para futuros cadastros.

### Listar Todos

* Exibe todos os nomes armazenados.
* Mostra o índice correspondente de cada registro.

---

## Estrutura Utilizada

```c
#define MAX_REGISTROS 50
#define MAX_LETRAS 30

char banco_dados[MAX_REGISTROS][MAX_LETRAS];
```

---

## Conceitos Aplicados

* Variáveis
* Vetores
* Matrizes
* Funções
* Estruturas de decisão (`if` e `else`)
* Estruturas de repetição (`for`)
* Manipulação de strings
* Busca linear
* Biblioteca `string.h`

  * `strcmp()`
  * `strcpy()`

---

## Compilação

Utilizando GCC:

```bash
gcc crud_nomes.c -o crud_nomes
```

---

## Execução

Linux:

```bash
./crud_nomes
```

Windows:

```bash
crud_nomes.exe
```

---

## Exemplo do Menu

```text
=================================
      MENU PRINCIPAL
=================================
1 - Incluir Nome
2 - Buscar Nome
3 - Modificar Nome
4 - Apagar Nome
5 - Listar Todos
0 - Sair
```

---

## Objetivo Acadêmico

Aplicar os conceitos fundamentais da programação em C por meio da construção de um sistema CRUD utilizando exclusivamente matrizes e funções básicas de manipulação de strings.

---

## Licença

Projeto desenvolvido exclusivamente para fins acadêmicos na disciplina de Laboratório de Programação da UFMA.
