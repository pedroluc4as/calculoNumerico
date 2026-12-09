#include <stdio.h> //printf(), FILE, NULL, fprintf()
#include <stdlib.h> //exit()
#include <math.h> //expf(), fabs()

float
f_x(float x)
  {
  float y;

  y = expf(x) + (x/2.0);
  
  return(y);
  } 

float
derivada_f_x(float x)
  {
  float y;

  y = expf(x) + 0.5;

  return(y);
  }

float
newtonraphson(float x0, float precisao, FILE *arquivo)
  {
  float x1, x1_anterior, resultado_f_x, resultado_derivada_f_x;
  int iteracoes = 0;

  x1_anterior = 2 * precisao;

  printf("i, xi, xi+1, precisao\n");
  fprintf(arquivo,"i, xi, xi+1, precisao\n");
  while( fabs(x0 - x1_anterior) > precisao )
    {
    x1_anterior = x0;
    resultado_f_x = f_x(x0);
    resultado_derivada_f_x = derivada_f_x(x0);
    x1 = x0 - ( resultado_f_x/resultado_derivada_f_x );
    x0 = x1;

    iteracoes++;
    fprintf(arquivo,"%d, %f, %f, %f\n", iteracoes, x1_anterior, x1, precisao);
    printf("%d, %f, %f, %f\n", iteracoes, x1_anterior, x1, precisao);
    printf("%d", precisao);
    }

  return(x1);
  }