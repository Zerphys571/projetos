## Como funciona

O programa compara uma cor RGB gerada pelo **Wallust** com uma paleta de referência e retorna o nome da cor mais próxima.

1. **Arquivo da cor atual:** contém os valores RGB separados por vírgula (ex.: `120,130,50`).
2. **Arquivo da paleta:** lista uma cor por linha, com o nome seguido pelos valores RGB separados por espaço (ex.: `black 70 70 70`).
3. **Comparação e saída:** o código lê a cor do primeiro arquivo, calcula qual cor da paleta está mais próxima desse RGB e imprime o nome correspondente na saída padrão (`stdout`).