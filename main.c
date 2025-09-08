#include <stdio.h>
#include <stdlib.h>
#include "lista-dupla.h"

int main() {
    ListaDupla* lista = criarListaDupla();
    int opcao, valor, posicao;

    do {
        printf("\n=== MENU LISTA DUPLA ===\n");
        printf("1. Inserir no inicio\n");
        printf("2. Inserir no fim\n");
        printf("3. Inserir em posicao\n");
        printf("4. Remover do inicio\n");
        printf("5. Remover do fim\n");
        printf("6. Remover de posicao\n");
        printf("7. Remover por valor\n");
        printf("8. Buscar valor\n");
        printf("9. Buscar posicao\n");
        printf("10. Exibir frente -> tras\n");
        printf("11. Exibir tras -> frente\n");
        printf("0. Sair\n");
        printf("Escolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1:
                printf("Digite o valor para inserir no inicio: ");
                scanf("%d", &valor);
                inserirInicio(lista, valor);
                break;
            case 2:
                printf("Digite o valor para inserir no fim: ");
                scanf("%d", &valor);
                inserirFim(lista, valor);
                break;
            case 3:
                printf("Digite o valor: ");
                scanf("%d", &valor);
                printf("Digite a posicao: ");
                scanf("%d", &posicao);
                inserirPosicao(lista, valor, posicao);
                break;
            case 4:
                valor = removerInicio(lista);
                if(valor != -1)
                    printf("Removido do inicio: %d\n", valor);
                break;
            case 5:
                valor = removerFim(lista);
                if(valor != -1)
                    printf("Removido do fim: %d\n", valor);
                break;
            case 6:
                printf("Digite a posicao para remover: ");
                scanf("%d", &posicao);
                valor = removerPosicao(lista, posicao);
                if(valor != -1)
                    printf("Removido da posicao %d: %d\n", posicao, valor);
                break;
            case 7:
                printf("Digite o valor para remover: ");
                scanf("%d", &valor);
                valor = removerValor(lista, valor);
                if(valor != -1)
                    printf("Valor removido: %d\n", valor);
                break;
            case 8:
                printf("Digite o valor para buscar: ");
                scanf("%d", &valor);
                No* encontrado = buscar(lista, valor);
                if(encontrado != NULL)
                    printf("Valor encontrado: %d\n", encontrado->dado);
                else
                    printf("Valor nao encontrado\n");
                break;
            case 9:
                printf("Digite o valor para buscar a posicao: ");
                scanf("%d", &valor);
                posicao = buscarPosicao(lista, valor);
                if(posicao != -1)
                    printf("Valor encontrado na posicao: %d\n", posicao);
                else
                    printf("Valor nao encontrado\n");
                break;
            case 10:
                exibirFrente(lista);
                break;
            case 11:
                exibirTras(lista);
                break;
            case 0:
                printf("Saindo...\n");
                destruirListaDupla(lista);
                break;
            default:
                printf("Opcao invalida!\n");
        }
    } while(opcao != 0);

    return 0;
}
