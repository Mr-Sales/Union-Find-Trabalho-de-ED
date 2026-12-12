# Union-Find — Conjuntos Disjuntos

Projeto final da disciplina de Estrutura de Dados I (2026.2) — Ciência da Computação, UFPB.

- **Aluno:** Thiago Sales Rodrigues
- **Matrícula:** 20250103602
- **Professor:** Daniel Faustino Lacerda de Souza
- **Algoritmo escolhido:** 16 — Union-Find (conjuntos disjuntos)

## Sobre o projeto

O Union-Find é uma estrutura de dados que permite unir conjuntos disjuntos e verificar se dois elementos pertencem ao mesmo conjunto. Uma de suas aplicações é acompanhar a conectividade de redes de computadores à medida que novas ligações são adicionadas.

O programa foi implementado em C, utilizando um Tipo Abstrato de Dados (TAD). Os conjuntos são representados por uma floresta de árvores armazenada em vetores. A implementação utiliza união por tamanho e compressão de caminho para tornar as operações mais eficientes.

Após cada ligação, o programa informa a quantidade de grupos existentes. Ao final, responde às consultas de conectividade entre os elementos.

## Estrutura dos arquivos

- `union_find.h`: interface do TAD.
- `union_find.c`: implementação das operações do Union-Find.
- `main.c`: leitura da entrada, processamento das ligações e exibição dos resultados.

## Como compilar

É necessário ter o GCC instalado. Abra o terminal na pasta que contém os arquivos do projeto e execute:

```bash
gcc -std=c11 -Wall -Wextra main.c union_find.c -o union_find
```

O programa utiliza apenas a biblioteca padrão da linguagem C, sem dependências externas.

## Como executar

No Linux ou macOS:

```bash
./union_find
```

No Windows (PowerShell):

```powershell
.\union_find.exe
```

## Formato da entrada

1. Na primeira linha, informe dois inteiros `n` e `m`, que representam a quantidade de elementos e a quantidade de ligações, respectivamente.
2. Nas próximas `m` linhas, informe dois inteiros `a` e `b`, representando os elementos de cada ligação.
3. Em seguida, informe um inteiro `q`, que representa a quantidade de consultas.
4. Nas próximas `q` linhas, informe dois inteiros `a` e `b`, representando os elementos cuja conectividade será consultada.

Os elementos são numerados de `0` a `n - 1`. A quantidade de elementos deve ser positiva, e as quantidades de ligações e consultas devem ser não negativas. As ligações são consideradas não direcionadas.

### Exemplo de entrada

```text
6 5
0 1
2 3
1 2
0 3
4 5
4
0 3
1 5
4 5
2 2
```

### Saída esperada

```text
Ligacao 0-1: 5 grupo(s)
Ligacao 2-3: 4 grupo(s)
Ligacao 1-2: 3 grupo(s)
Ligacao 0-3: 3 grupo(s)
Ligacao 4-5: 2 grupo(s)
0 e 3: SIM
1 e 5: NAO
4 e 5: SIM
2 e 2: SIM
```

Nesse exemplo, os grupos finais são `{0, 1, 2, 3}` e `{4, 5}`. A ligação entre 0 e 3 não reduz a quantidade de grupos, pois esses elementos já estão conectados.

## Complexidade

| Operação | Complexidade de tempo |
| --- | --- |
| Inicialização | O(n) |
| Find | O(α(n)) amortizado |
| Union | O(α(n)) amortizado |
| Consulta de conectividade | O(α(n)) amortizado |
| Consulta da quantidade de grupos | O(1) |

A função α(n) é a inversa de Ackermann, que cresce extremamente devagar. A complexidade espacial é O(n), devido principalmente aos dois vetores utilizados pela estrutura.

## Vídeo de apresentação

**Link:** (https://youtu.be/5nglnHz-6BM)

## Referências

- SEDGEWICK, Robert; WAYNE, Kevin. *Algorithms*. 4. ed. Seção 1.5 — Union-Find.
- CP-Algorithms. [Disjoint Set Union](https://cp-algorithms.com/data_structures/disjoint_set_union.html).
