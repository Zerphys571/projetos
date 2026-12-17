#include "funcoes.h"
#include <string.h>

bool validarArquivo(FILE *arquivo) { return (arquivo == NULL) ? false : true; }

void calcularCor(int red, int green, int blue, char *cor_atual, char *cor_vencedora, int *melhor_atual, int *cores_alvo)
{
  int distancia = (
                   (red - cores_alvo[0]  )  * (red - cores_alvo[0]  )  + 
                   (green - cores_alvo[1])  * (green - cores_alvo[1])  +
                   (blue - cores_alvo[2] )  * (blue - cores_alvo[2] )
                  );

  if(distancia <= *melhor_atual)
  {
    *melhor_atual = distancia;
    strcpy(cor_vencedora, cor_atual);
    return;
  }

  return;
}