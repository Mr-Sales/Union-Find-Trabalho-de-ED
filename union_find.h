#ifndef UNION_FIND_H
#define UNION_FIND_H

typedef struct UnionFind UnionFind;

UnionFind *uf_criar(int n);
void uf_liberar(UnionFind *uf);

int uf_find(UnionFind *uf, int x);
void uf_union(UnionFind *uf, int a, int b);
int uf_conectados(UnionFind *uf, int a, int b);
int uf_quantidade_grupos(const UnionFind *uf);

#endif
