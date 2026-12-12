#include <stdlib.h>
#include "union_find.h"

struct UnionFind {
    int *pai;
    int *tamanho;
    int grupos;
};

UnionFind *uf_criar(int n) {
    if (n <= 0) {
        return NULL;
    }

    UnionFind *uf = malloc(sizeof(UnionFind));
    if (uf == NULL) {
        return NULL;
    }

    uf->pai = calloc(n, sizeof(int));
    uf->tamanho = calloc(n, sizeof(int));

    if (uf->pai == NULL || uf->tamanho == NULL) {
        uf_liberar(uf);
        return NULL;
    }

    uf->grupos = n;

    for (int i = 0; i < n; i++) {
        uf->pai[i] = i;
        uf->tamanho[i] = 1;
    }

    return uf;
}

int uf_find(UnionFind *uf, int x) {
    if (uf->pai[x] != x) {
        uf->pai[x] = uf_find(uf, uf->pai[x]);
    }

    return uf->pai[x];
}

void uf_union(UnionFind *uf, int a, int b) {
    int raizA = uf_find(uf, a);
    int raizB = uf_find(uf, b);

    if (raizA == raizB) {
        return;
    }

    // Garante que raizA representa o maior grupo
    if (uf->tamanho[raizA] < uf->tamanho[raizB]) {
        int temp = raizA;
        raizA = raizB;
        raizB = temp;
    }

    // A raiz do menor grupo passa a apontar para a maior
    uf->pai[raizB] = raizA;
    uf->tamanho[raizA] += uf->tamanho[raizB];
    uf->grupos--;
}

int uf_conectados(UnionFind *uf, int a, int b) {
    int raizA = uf_find(uf, a);
    int raizB = uf_find(uf, b);
    return raizA == raizB;
}

int uf_quantidade_grupos(const UnionFind *uf) {
    return uf->grupos;
}

void uf_liberar(UnionFind *uf) {
    if (uf != NULL) {
        free(uf->pai);
        free(uf->tamanho);
        free(uf);
    }
}
