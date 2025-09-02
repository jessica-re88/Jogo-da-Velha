# 🎮 Jogo da Velha em C

Este projeto é uma implementação simples do **jogo da velha (tic-tac-toe)** em linguagem C, rodando no console.

## 📌 Como funciona

- O tabuleiro é representado por uma matriz 3x3 de caracteres.
- Dois jogadores (`O` e `X`) jogam alternadamente.
- A cada jogada:
  - O jogador escolhe **linha (0 a 2)** e **coluna (0 a 2)**.
  - Se a posição estiver vazia, o símbolo é colocado.
  - Se a posição já estiver ocupada, o jogador deve escolher outra.
- O programa verifica se houve um vencedor após cada jogada.
- O jogo termina quando um jogador completa uma linha, coluna ou diagonal.

## Estrutura do código

tabuleiro[3][3] → matriz que representa o tabuleiro.

LimparTabuleiro() → inicializa o tabuleiro vazio.

MostrarTabuleiro() → imprime o tabuleiro no console.

PerguntarALinhaDoProximoPeao() / PerguntarAColunaDoProximoPeao() → lê a posição do jogador.

PorPeaoNoTabuleiro() → insere o símbolo no tabuleiro.

VerificarSeJogadaVencedora() → verifica vitória em linhas, colunas e diagonais.

main() → controla o fluxo do jogo (turnos e verificação de vitória).


## 🚀  Melhorias futuras

Detectar empate quando o tabuleiro encher.

Adicionar reinício do jogo sem encerrar o programa.

Criar uma versão para jogar contra o computador (IA simples).
