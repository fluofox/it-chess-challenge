#include <stdio.h>

// Desafio de Xadrez - MateCheck
// Este código inicial serve como base para o desenvolvimento do sistema de movimentação das peças de xadrez.
// O objetivo é utilizar estruturas de repetição e funções para determinar os limites de movimentação dentro do jogo.

int main() {
  // Representação do número de casas a serem percorridas por cada peça.
  const int 
    bishop = 5,     // Bispo
    rook = 5,       // Torre
    queen = 8,      // Rainha
    knight = 1 * 3; // Cavalo
  
  // Movimentação da peça Cavalo - 1 movimento baixo - esquerda
  printf("Peça: Cavalo\n");
  for (int i = 0; i < knight; i++) {
    while(i < knight) {
      printf(i == 0 ? "Casa 1 - Início\n" : "Casa %i\n", i + 1);
      i++;
      printf("Movimento %i: ", i);
      printf(i == knight ? "Esquerda\n" : "Baixo\n", i);
    }
    printf("Casa %i - Final\n", knight + 1);
  }

  printf("\n---\n\n");

  // Movimentação da peça Bispo - 5 casas para a diagonal cima e direita
  printf("Peça: Bispo\n");
  for (int i = 0; i < bishop; i++) {
    printf(i == 0 ? "Casa 1 - Início\n" : "Casa %i\n", i + 1);
    printf("Movimento %i: Cima, Direita\n", i + 1);
  }
  printf("Casa %i - Final\n", bishop + 1);
  
  printf("\n---\n\n");
  
  // Movimentação da peça Torre - 5 casas para a direita
  printf("Peça: Torre\n");
  for (int i = 0; i < rook; i++) {
    printf(i == 0 ? "Casa 1 - Início\n" : "Casa %i\n", i + 1);
    printf("Movimento %i: Direita\n", i + 1);
  }
  printf("Casa %i - Final\n", rook + 1);
  
  printf("\n---\n\n");
  
  // Movimentação da peça Rainha - 8 casas para a esquerda
  printf("Peça: Rainha\n");
  for (int i = 0; i < queen; i++) {
    printf(i == 0 ? "Casa 1 - Início\n" : "Casa %i\n", i + 1);
    printf("Movimento %i: Esquerda\n", i + 1);
  }
  printf("Casa %i - Final\n", queen + 1);

  return 0;
}
