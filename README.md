# Shortest Completing Word (LeetCode 748) em C

Solução em C para o problema [748. Shortest Completing Word](https://leetcode.com/problems/shortest-completing-word/) do LeetCode. Trabalho acadêmico da UFPel.

O problema: dada uma placa (`licensePlate`) e uma lista de palavras, encontrar a palavra mais curta que contenha todas as letras da placa, respeitando as repetições e ignorando números, espaços e diferença entre maiúsculas e minúsculas.

## Como funciona

1. Conta quantas vezes cada letra aparece na placa, usando um vetor de 26 posições (uma para cada letra).
2. Para cada palavra, faz a mesma contagem.
3. A palavra é "completa" se tiver, para cada letra, pelo menos a quantidade que a placa exige.
4. Entre as palavras completas, guarda a mais curta. Em caso de empate, fica a primeira encontrada.

Como cada palavra é percorrida uma vez e a comparação usa um vetor de tamanho fixo, o custo é proporcional ao total de letras das palavras.

## Como compilar e executar

```bash
make        # compila com gcc -Wall -Wextra
make run    # compila e executa
make clean  # remove os arquivos gerados
```

O código fica em `src/shortest_completing_word.c`.

## Casos de teste

| Placa | Palavras | Resultado esperado |
| --- | --- | --- |
| `"1s3 PSt"` | step, steps, stripe, stepple | `steps` |
| `"1s3 456"` | looks, pest, stew, show | `pest` |
| `"aBc 12c"` | abccdef, caaacab, cbca, def, abcdef | `cbca` |

## Verificação de memória

O programa foi executado com o [Dr. Memory](https://drmemory.org/) para verificar erros e vazamentos de memória. Os relatórios estão na pasta `testes-memoria/`.

## Limitações

- Não valida entradas inválidas, como placa vazia ou lista de palavras vazia.
- Considera apenas letras de A a Z; outros caracteres são ignorados.

## Autor

Guilherme Stark ([@GuiStark21](https://github.com/GuiStark21))
