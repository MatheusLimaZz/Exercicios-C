# Aula 15

O programa `misterio` do slide 36 aloca um vetor de tamanho `n`, calcula os fatoriais `0!` até `(n-1)!` e imprime cada valor.

Possíveis erros no código original:
- Se `n <= 0`, `vet[0] = 1` acessa memória inválida.
- Não verifica se `malloc` retornou `NULL`.
- Para `n >= 14`, ocorre overflow de `int`.
