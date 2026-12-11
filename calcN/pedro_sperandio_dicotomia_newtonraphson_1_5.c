/*
Trabalho de Calculo Numerico Computacional
Metodo da Dicotomia - Exercicios de 1 a 5
Estudante: Pedro Sperandio
*/

#include <stdio.h>
#include <stdlib.h>
#include <math.h>

// 1- f(x) = x^3 - x^2 - 1
double
calcular_f1(double x)
{
  return pow(x, 3.0) - pow(x, 2.0) - 1.0;
}

// 2- f(x) = e^(-x) * ((x - 1) / 2)
double
calcular_f2(double x)
{
  return exp(-x) * ((x - 1.0) / 2.0);
}

// 3- f(x) = x^2 - x + sin(5x)
double
calcular_f3(double x)
{
  return pow(x, 2.0) - x + sin(5.0 * x);
}

// 4- f(x) = x^2 + 1.95x - 2.09
double
calcular_f4(double x)
{
  return pow(x, 2.0) + 1.95 * x - 2.09;
}

// 5- f(x) = x - 3 - x^(-x)
double
calcular_f5(double x)
{
  return x - 3.0 - pow(x, -x);
}

double
calcular_funcao(int opcao, double x)
{
  double resultado = 0.0;

  if (opcao == 1) {
    resultado = calcular_f1(x);
  } else if (opcao == 2) {
    resultado = calcular_f2(x);
  } else if (opcao == 3) {
    resultado = calcular_f3(x);
  } else if (opcao == 4) {
    resultado = calcular_f4(x);
  } else if (opcao == 5) {
    resultado = calcular_f5(x);
  }

  return resultado;
}

int
dicotomia(int opcao, double inicio, double fim, double precisao)
{
  double meio = 0.0;
  double f_inicio = 0.0;
  double f_fim = 0.0;
  double f_meio = 0.0;
  double erro = 0.0;
  int iteracao = 0;
  int limite = 100;
  int terminou = 0;

  f_inicio = calcular_funcao(opcao, inicio);
  f_fim = calcular_funcao(opcao, fim);

  if (f_inicio == 0.0) {
    printf("\nRaiz aproximada: %.4f\n", inicio);
    printf("f(raiz) = %.6e\n", f_inicio);
    printf("Iteracoes: 0\n");
    return 1;
  }

  if (f_fim == 0.0) {
    printf("\nRaiz aproximada: %.4f\n", fim);
    printf("f(raiz) = %.6e\n", f_fim);
    printf("Iteracoes: 0\n");
    return 1;
  }

  if ((f_inicio > 0.0 && f_fim > 0.0) ||
      (f_inicio < 0.0 && f_fim < 0.0)) {
    printf("\nNao ha troca de sinal em [%.6f, %.6f].\n", inicio, fim);
    printf("f(%.6f) = %.6f e f(%.6f) = %.6f\n", inicio, f_inicio, fim, f_fim);
    return 0;
  }

  printf("\nIntervalo [%.6f, %.6f], precisao %.4f\n", inicio, fim, precisao);
  printf("%4s | %12s | %12s | %12s | %12s | %10s\n", "iter", "inicio", "fim", "meio", "f(meio)", "erro");

  while (terminou == 0 && iteracao < limite) {
    iteracao = iteracao + 1;

    meio = (inicio + fim) / 2.0;
    f_meio = calcular_funcao(opcao, meio);
    erro = (fim - inicio) / 2.0;

    printf("%4d | %12.6f | %12.6f | %12.6f | %12.6f | %10.6f\n", iteracao, inicio, fim, meio, f_meio, erro);

    if (f_meio == 0.0 || erro < precisao) {
      terminou = 1;
    } else if ((f_inicio < 0.0 && f_meio > 0.0) ||
                (f_inicio > 0.0 && f_meio < 0.0)) {
      fim = meio;
      f_fim = f_meio;
    } else {
      inicio = meio;
      f_inicio = f_meio;
    }
  }

  if (terminou == 0) {
    printf("\nAviso: Atencao! O limite de iteracoes foi atigido\n");
  }

  printf("\nRaiz aproximada: %.4f\n", meio);
  printf("f(raiz) = %.6e\n", f_meio);
  printf("Iteracoes: %d\n", iteracao);

  return 1;
}

void
limpar_buffer(void)
{
  int caractere = 0;

  caractere = getchar();
  while (caractere != '\n' && caractere != EOF) {
    caractere = getchar();
  }
}

void
mostrar_menu(void)
{
  printf("\n=====> Metodo da Dicotomia <=====\n");
  printf("1) f(x) = x^3 - x^2 - 1\n");
  printf("2) f(x) = e^(-x) * ((x - 1) / 2)\n");
  printf("3) f(x) = x^2 - x + sin(5x)\n");
  printf("4) f(x) = x^2 + 1.95x - 2.09\n");
  printf("5) f(x) = x - 3 - x^(-x)\n");
  printf("0) Sair\n");
  printf("Escolha uma opcao com o teclado numerico: ");
}

int
main(void)
{
  int opcao = 0;
  int lido = 0;
  double inicio = 0.0;
  double fim = 0.0;
  double precisao = 0.0001;

  do {
    mostrar_menu();

    lido = scanf("%d", &opcao);
    if (lido == EOF) {
      opcao = 0;
    } else if (lido != 1) {
      limpar_buffer();
      opcao = -1;
    }

    if (opcao >= 1 && opcao <= 5) {
      printf("Informe o inicio do intervalo: ");
      if (scanf("%lf", &inicio) != 1) {
        printf("\nEntrada invalida!\n");
        limpar_buffer();
      } else {
        printf("Informe o fim do intervalo: ");
        if (scanf("%lf", &fim) != 1) {
          printf("\nEntrada invalida!\n");
          limpar_buffer();
        } else if (inicio >= fim) {
          printf("\nO inicio deve ser menor que o fim do intervalo.\n");
        } else {
          dicotomia(opcao, inicio, fim, precisao);
        }
      }
    } else if (opcao != 0) {
      printf("\nOpcao invalida!\n");
    }
  } while (opcao != 0);

  printf("\nEncerrando, aguarde...\n");

  return EXIT_SUCCESS;
}
