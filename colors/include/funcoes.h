#ifndef FUNCOES_H
#define FUNCOES_H

#include <stdio.h>

bool validarArquivo(FILE *arquivo);
void calcularCor(int red, int green, int blue, char *cor_atual, char *cor_vencedora, int *melhor_atual, int *cores_alvo);


#endif 