/*
Trabalho de Calculo Numerico Computacional
Metodo de Newton-Raphson - Exercicios de 6 a 8
Estudante: Pedro Sperandio
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 6- f(x) = 2x - cos(x)
double
calcular_f6(double x)
{
  return 2.0 * x - cos(x);
}

//6- derivada de f(x) = 2x - cos(x): f'(x) = 2 + sin(x)
double
calcular_derivada_f6(double x)
{
  return 2.0 + sin(x);
}

//7- f(x) = e^x + (1/2)x
double
calcular_f7(double x)
{
  return exp(x) + 0.5 * x;
}

// 7- derivada de f(x) = e^x + (1/2)x: f'(x) = e^x + 1/2
double
calcular_derivada_f7(double x)
{
  return exp(x) + 0.5;
}

// 8- f(x) = 5x^4 - sin(x)
double
calcular_f8(double x)
{
  return 5.0 * pow(x, 4.0) - sin(x);
}

// 8- derivada de f(x) = 5x^4 - sin(x): f'(x) = 20x^3 - cos(x)
double
calcular_derivada_f8(double x)
{
  return 20.0 * pow(x, 3.0) - cos(x);
}


void
executar_item_6(double x_atual)
{
  double x_proximo;
  double derivada;
  int iteracao;
  int maximo_iteracoes = 10;

  printf("\nItem 6: f(x) = 2x - cos(x), x0 = %.10f\n", x_atual);
  printf("iteracao 0: x = %.10f\n", x_atual);

  for (iteracao = 1; iteracao <= maximo_iteracoes; iteracao++)
  {
    derivada = calcular_derivada_f6(x_atual);

    if (fabs(derivada) < 1e-12)
    {
      printf("Derivada = 0, metodo interrompido\n");
      return;
    }

    x_proximo = x_atual - calcular_f6(x_atual) / derivada;
    printf("iteracao %d: x = %.10f f(x) = %.10f\n", iteracao, x_proximo,
    calcular_f6(x_proximo));
    x_atual = x_proximo;
  }

  printf("Raiz aproximada: x = %.10f\n", x_atual);
}

void
executar_item_7(double x_atual)
{
  double x_proximo;
  double derivada;
  int iteracao;
  int maximo_iteracoes = 10;

  printf("\nItem 7: f(x) = e^x + (1/2)x, x0 = %.10f\n", x_atual);
  printf("iteracao 0: x = %.10f\n", x_atual);

  for (iteracao = 1; iteracao <= maximo_iteracoes; iteracao++)
  {
    derivada = calcular_derivada_f7(x_atual);

    if (fabs(derivada) < 1e-12)
    {
      printf("Derivada = 0, metodo interrompido\n");
      return;
    }

    x_proximo = x_atual - calcular_f7(x_atual) / derivada;
    printf("iteracao %d: x = %.10f f(x) = %.10f\n", iteracao, x_proximo,
    calcular_f7(x_proximo));
    x_atual = x_proximo;
  }

  printf("Raiz aproximada: x = %.10f\n", x_atual);
}

void
executar_item_8(double x_atual)
{
  double x_proximo;
  double derivada;
  int iteracao;
  int maximo_iteracoes = 10;

  printf("\nItem 8: f(x) = 5x^4 - sin(x), x0 = %.10f\n", x_atual);
  printf("iteracao 0: x = %.10f\n", x_atual);

  for (iteracao = 1; iteracao <= maximo_iteracoes; iteracao++)
  {
    derivada = calcular_derivada_f8(x_atual);

    if (fabs(derivada) < 1e-12)
    {
      printf("Derivada = 0, metodo interrompido\n");
      return;
    }

    x_proximo = x_atual - calcular_f8(x_atual) / derivada;
    printf("iteracao %d: x = %.10f f(x) = %.10f\n", iteracao, x_proximo,
    calcular_f8(x_proximo));
    x_atual = x_proximo;
  }

  printf("Raiz aproximada: x = %.10f\n", x_atual);
}

int
main(void)
{
  int opcao;
  double x_inicial = 0.0;

  do
  {
    printf("\n=====> Metodo de Newton-Raphson <=====\n");
    printf("6) f(x) = 2x - cos(x)\n");
    printf("7) f(x) = e^x + (1/2)x\n");
    printf("8) f(x) = 5x^4 - sin(x)\n");
    printf("0) Sair\n");
    printf("Escolha uma formula: ");

    if (scanf("%d", &opcao) != 1)
    {
      opcao = 0;
    }

    if (opcao >= 6 && opcao <= 8)
    {
      printf("Informe o valor inicial para x0: ");
      if (scanf("%lf", &x_inicial) != 1)
      {
        printf("\nEntrada invalida!\n");
        opcao = 0;
      }
      else if (opcao == 6)
      {
        executar_item_6(x_inicial);
      }
      else if (opcao == 7)
      {
        executar_item_7(x_inicial);
      }
      else if (opcao == 8)
      {
        executar_item_8(x_inicial);
      }
    }
    else if (opcao != 0)
    {
      printf("\nOpcao ~valida!\n");
    }
  } while (opcao != 0);

  printf("\nEncerrando, aguarde....\n");
  return 0;
}
