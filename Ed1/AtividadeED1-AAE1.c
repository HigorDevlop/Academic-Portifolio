#include <stdio.h>
#include <stdlib.h>
#include <string.h>

//BOA HIGÃOOO

#define MAX_ESTATICA 10 // Capacidade da fila estática auxiliar

// Estrutura para a Ordem de Serviço (OS)
typedef struct {
    int numero;
    char descricao[100];
    char cliente[50];
} OrdemServico;

// Estrutura do Nó para a Fila Dinâmica Circular
typedef struct No {
    OrdemServico os;
    struct No *proximo;
} No;

// Estrutura para Fila Dinâmica Circular [cite: 5, 13]
typedef struct {
    No *fim;
} FilaCircular;

// Estrutura para Fila Estática Auxiliar [cite: 22, 38]
typedef struct {
    OrdemServico itens[MAX_ESTATICA];
    int frente, fim, total;
} FilaEstatica;

// --- FUNÇÕES DA FILA DINÂMICA CIRCULAR ---

void inicializarFilaCircular(FilaCircular *f) {
    f->fim = NULL;
}

int filaCircularVazia(FilaCircular *f) {
    return f->fim == NULL;
}

void inserirFilaCircular(FilaCircular *f, OrdemServico os) {
    No *novo = (No *)malloc(sizeof(No));
    novo->os = os;
    if (filaCircularVazia(f)) {
        novo->proximo = novo; // Aponta para ele mesmo
        f->fim = novo;
    } else {
        novo->proximo = f->fim->proximo; // Novo aponta para o início
        f->fim->proximo = novo;         // Fim antigo aponta para o novo
        f->fim = novo;                  // Novo torna-se o fim
    }
}

OrdemServico removerFilaCircular(FilaCircular *f) {
    No *inicio = f->fim->proximo;
    OrdemServico os = inicio->os;
    if (f->fim == inicio) { // Apenas um elemento
        f->fim = NULL;
    } else {
        f->fim->proximo = inicio->proximo;
    }
    free(inicio);
    return os;
}

// --- FUNÇÕES DA FILA ESTÁTICA --- [cite: 40]

void inicializarFilaEstatica(FilaEstatica *f) {
    f->frente = 0;
    f->fim = -1;
    f->total = 0;
}

int filaEstaticaCheia(FilaEstatica *f) {
    return f->total == MAX_ESTATICA;
}

int filaEstaticaVazia(FilaEstatica *f) {
    return f->total == 0;
}

void inserirFilaEstatica(FilaEstatica *f, OrdemServico os) {
    if (!filaEstaticaCheia(f)) {
        f->fim = (f->fim + 1) % MAX_ESTATICA;
        f->itens[f->fim] = os;
        f->total++;
    } else {
        printf("\nErro: Fila estatica auxiliar cheia!\n");
    }
}

OrdemServico removerFilaEstatica(FilaEstatica *f) {
    OrdemServico os = f->itens[f->frente];
    f->frente = (f->frente + 1) % MAX_ESTATICA;
    f->total--;
    return os;
}

// --- FUNCIONALIDADES DO SISTEMA ---

void exibirFilaCircular(FilaCircular *f) {
    if (filaCircularVazia(f)) {
        printf("\nFila principal vazia.\n");
        return;
    }
    No *aux = f->fim->proximo;
    printf("\n--- ORDENS PENDENTES (FILA PRINCIPAL) ---\n");
    do {
        printf("OS: %d | Cliente: %s | Servico: %s\n", aux->os.numero, aux->os.cliente, aux->os.descricao);
        aux = aux->proximo;
    } while (aux != f->fim->proximo);
}

void exibirFilaEstatica(FilaEstatica *f) {
    if (filaEstaticaVazia(f)) {
        printf("\nFila temporaria vazia.\n");
        return;
    }
    printf("\n--- ORDENS TEMPORARIAS (FILA ESTATICA) ---\n");
    int i, idx;
    for (i = 0; i < f->total; i++) {
        idx = (f->frente + i) % MAX_ESTATICA;
        printf("OS: %d | Cliente: %s | Servico: %s\n", f->itens[idx].numero, f->itens[idx].cliente, f->itens[idx].descricao);
    }
}

int main() {
    FilaCircular filaPrincipal;
    FilaEstatica filaAuxiliar;
    inicializarFilaCircular(&filaPrincipal);
    inicializarFilaEstatica(&filaAuxiliar);

    int opcao, numOS;
    
    // Entrada inicial [cite: 7]
    printf("Informe a quantidade inicial de OS: ");
    scanf("%d", &numOS);
    for(int i = 0; i < numOS; i++) {
        OrdemServico nova;
        printf("\nCadastro OS %d:\n", i+1);
        printf("Numero: "); scanf("%d", &nova.numero);
        printf("Descricao: "); scanf(" %[^\n]s", nova.descricao);
        printf("Cliente: "); scanf(" %[^\n]s", nova.cliente);
        inserirFilaCircular(&filaPrincipal, nova);
    }

    do {
        // Menu sugerido [cite: 51]
        printf("\n--- MENU GESTAO DE OFICINA ---");
        printf("\n1. Inserir nova ordem de servico");
        printf("\n2. Atender proxima ordem");
        printf("\n3. Consultar proxima ordem (sem remover)");
        printf("\n4. Exibir ordens pendentes (fila principal)");
        printf("\n5. Exibir ordens temporarias (fila estatica)");
        printf("\n6. Reencaminhar ordens temporarias para a fila principal");
        printf("\n7. Encerrar o sistema");
        printf("\nEscolha uma opcao: ");
        scanf("%d", &opcao);

        switch(opcao) {
            case 1: { // Inserir [cite: 16]
                OrdemServico nova;
                printf("Numero OS: "); scanf("%d", &nova.numero);
                printf("Descricao: "); scanf(" %[^\n]s", nova.descricao);
                printf("Cliente: "); scanf(" %[^\n]s", nova.cliente);
                inserirFilaCircular(&filaPrincipal, nova);
                break;
            }
            case 2: // Atender [cite: 17, 29]
                if (filaCircularVazia(&filaPrincipal)) {
                    printf("\nNao ha ordens para atender.\n");
                } else {
                    OrdemServico atendida = removerFilaCircular(&filaPrincipal);
                    int decisao;
                    printf("\nAtendendo OS %d (Cliente: %s)", atendida.numero, atendida.cliente);
                    printf("\n1. Finalizar com sucesso\n2. Adiar temporariamente (aguardar pecas/revisao)");
                    printf("\nDecisao: ");
                    scanf("%d", &decisao);
                    
                    if (decisao == 2) { // Adiar [cite: 31, 32]
                        inserirFilaEstatica(&filaAuxiliar, atendida);
                        printf("OS %d enviada para a fila de pendencias.\n", atendida.numero);
                    } else {
                        printf("OS %d finalizada com sucesso.\n", atendida.numero);
                    }
                }
                break;
            case 3: // Consultar [cite: 18]
                if (!filaCircularVazia(&filaPrincipal)) {
                    OrdemServico proxima = filaPrincipal.fim->proximo->os;
                    printf("\nProxima OS: %d | Cliente: %s\n", proxima.numero, proxima.cliente);
                } else {
                    printf("\nFila vazia.\n");
                }
                break;
            case 4: // Exibir principal [cite: 19, 55]
                exibirFilaCircular(&filaPrincipal);
                break;
            case 5: // Exibir temporária [cite: 44, 56]
                exibirFilaEstatica(&filaAuxiliar);
                break;
            case 6: // Reinserir [cite: 45, 48, 57]
                while (!filaEstaticaVazia(&filaAuxiliar)) {
                    inserirFilaCircular(&filaPrincipal, removerFilaEstatica(&filaAuxiliar));
                }
                printf("\nTodas as ordens retornaram para a fila principal (FIFO).\n");
                break;
            case 7:
                printf("\nEncerrando sistema...\n");
                break;
            default:
                printf("\nOpcao invalida!\n");
        }
    } while (opcao != 7);

    return 0;
}
