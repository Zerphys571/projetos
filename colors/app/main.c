#include "funcoes.h"
#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[])
{
  int cores_alvo[3] = {0};
  int red, blue, green;
  int melhor = 999999999;
  char cor[50], cor_vencedora[50];

  if(argc != 3 ) return EXIT_FAILURE;

  FILE *arquivo_alvo = fopen(argv[1], "r");
  
  if(!validarArquivo(arquivo_alvo)) return EXIT_FAILURE; 

  fscanf(arquivo_alvo, "%d,%d,%d", &cores_alvo[0], &cores_alvo[1], &cores_alvo[2]);

  fclose(arquivo_alvo);

  FILE *arquivo_cores = fopen(argv[2], "r");

  if(!validarArquivo(arquivo_cores)) return EXIT_FAILURE;

  while(fscanf(arquivo_cores, "%s %d %d %d", cor, &red, &green, &blue) == 4)
  {
    calcularCor(red, green, blue, cor, cor_vencedora, &melhor, cores_alvo);
  }

  fclose(arquivo_cores);

  printf("%s", cor_vencedora);
  return EXIT_SUCCESS;
}