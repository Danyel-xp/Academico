#include <stdio.h> 

#define TOTAL_TEMPS 10
#define MAX_ALERTA 3

int main() {
  double temperatura[TOTAL_TEMPS];
  double valor;
  double soma = 0, media, maior,menor;

  int quantidade= 0;
  int alerta = 0;

  char* status;
  char linha[50];

  printf("Digite as temperaturas ou Digite S/s para sair.\n");

  do
  {

    printf("Temperatura %d: ", quantidade + 1); 

    // le a linha inteira como texto (NULL = acabou a entrada)
    if (fgets(linha, sizeof(linha), stdin) == NULL) {
        break;
    }

    // o usuario quer sair?
    if (linha[0] == 's' || linha[0] == 'S') {
        printf("\nSaindo...\n");
        break;
    }

    // tenta converter o texto em numero; se nao der, avisa
    if (sscanf(linha, "%lf", &valor) != 1) {
        printf("Entrada invalida! Digite um numero ou S para sair.\n");
        continue;   // volta pro comeco SEM contar essa leitura
    }

    // valor passa a ser um numero valido
    temperatura[quantidade] = valor;

    if (valor < 0)
    {
      status = "\033[34m CONGELANTE\033[0m\n";
    }
    else if (valor < 15){
      status = "\033[36m FRIO\033[0m\n";
    }
    else if(valor < 25){
      status = "\033[32m AGRÁDAVEL\033[0m\n";
    }
    else if(valor < 35){
      status = "\033[33m QUENTE\033[0m\n";
    }
    else{
      status = "\033[31m ALERTA - MUITO QUENTE\033[0m\n";
      alerta++;
    }

    printf("Status: %s\n", status);
    quantidade++;

    if (alerta > MAX_ALERTA)
    {
      printf("MAIS DE %d TEMPERATURAS ACIMA DO LIMITE...\n",MAX_ALERTA);
      printf("Encerrando leituras...");
      break;
    }
    
  } while (quantidade < TOTAL_TEMPS);

  //Verifica se tem alguma temperatura registrada
  if (quantidade == 0)
  {
    printf("Nehuma temperatura registrada...\n");
    return 0;
  }
  
  
  //calculos
  maior = temperatura[0];
  menor = temperatura[0];
  
  for(int i = 0; i < quantidade; i++){
    soma += temperatura[i];
    
    if(temperatura[i] > maior){
      maior = temperatura[i];
    }
    
    if(temperatura[i] < menor){
      menor = temperatura[i];
    }
  }
  
  media = soma / quantidade;
  
  // Resultados
  printf("\n========= MOSTRA RESULTADO ========\n");
  printf("Quantidade final: %d Temperaturas\n", quantidade);
  printf("Média de temperaturas: %.2lf °C\n", media);
  printf("Maior Temperatura: %.2lf °C\n", maior);
  printf("Menor Termperatura: %.2lf °C\n", menor);
  printf("Quantidade de Alertas: %d\n",alerta);
  printf("Status final: %s",status);
  
  return 0;

}
