## Desenvolvedor
**Nome:** Guilherme Stark

**Turma:** M1

# Shortest Completing Word

Este projeto é uma solução em C para o problema "Shortest Completing Word" do LeetCode. O objetivo é encontrar a palavra mais curta que contenha todas as letras da placa de licença fornecida.

## Como funciona

A função `shortestCompletingWord` recebe a placa de licença, um array de palavras e o número de palavras no array como entrada. Ela percorre as palavras para encontrar a palavra mais curta que seja completa em relação à placa de licença. Uma palavra é considerada completa se contiver todas as letras da placa de licença, levando em conta a repetição de letras.

## Testes bem-sucedidos

Aqui estão três casos de teste que foram testados com sucesso:

1. **Placa de licença**: "1s3 PSt", **Palavras**: {"step", "steps", "stripe", "stepple"}, **Saída esperada**: "steps".

2. **Placa de licença**: "1s3 456", **Palavras**: {"looks", "pest", "stew", "show"}, **Saída esperada**: "pest".

3. **Placa de licença**: "aBc 12c", **Palavras**: {"abccdef", "caaacab", "", "cbca", "def", "abcdef"}, **Saída esperada**: "cbca".

## Funcionalidades e limitações

O código implementado neste projeto funciona corretamente para encontrar a palavra mais curta que completa a placa de licença, considerando a repetição de letras. Ele trata letras maiúsculas e minúsculas corretamente.

No entanto, vale ressaltar que o código não lida com a verificação de entrada inválida, como placa de licença vazia ou palavras ausentes no array.

Além disso, é importante mencionar que a solução assume que as palavras contêm apenas letras do alfabeto.

## Conclusão

Este projeto fornece uma solução funcional para o problema "Shortest Completing Word" do LeetCode. Ele encontra a palavra mais curta que contém todas as letras da placa de licença, considerando a repetição de letras.

Os testes realizados no Dr.Memory estão disponíveis para verificação neste repositório. 
