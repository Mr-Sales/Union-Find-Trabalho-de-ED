#include <stdio.h>
#include "union_find.h"

int main(void) {
    int n, m, q;
    int a, b;

    // Leitura da quantidade de elementos e ligacoes
    if (scanf("%d %d", &n, &m) != 2 || n <= 0 || m < 0) {
        fprintf(stderr, "Entrada inicial invalida.\n");
        return 1;
    }

    UnionFind *uf = uf_criar(n);
    if (uf == NULL) {
        fprintf(stderr, "Erro ao criar Union-Find.\n");
        return 1;
    }

    // Processa as ligacoes
    for (int i = 0; i < m; i++) {
        if (scanf("%d %d", &a, &b) != 2 ||
            a < 0 || a >= n || b < 0 || b >= n) {
            fprintf(stderr, "Ligacao invalida.\n");
            uf_liberar(uf);
            return 1;
        }

        uf_union(uf, a, b);
        printf("Ligacao %d-%d: %d grupo(s)\n",
               a, b, uf_quantidade_grupos(uf));
    }

    // Leitura da quantidade de consultas
    if (scanf("%d", &q) != 1 || q < 0) {
        fprintf(stderr, "Quantidade de consultas invalida.\n");
        uf_liberar(uf);
        return 1;
    }

    // Responde as consultas de conectividade
    for (int i = 0; i < q; i++) {
        if (scanf("%d %d", &a, &b) != 2 ||
            a < 0 || a >= n || b < 0 || b >= n) {
            fprintf(stderr, "Consulta invalida.\n");
            uf_liberar(uf);
            return 1;
        }

        if (uf_conectados(uf, a, b)) {
            printf("%d e %d: SIM\n", a, b);
        } else {
            printf("%d e %d: NAO\n", a, b);
        }
    }

    uf_liberar(uf);
    return 0;
}
