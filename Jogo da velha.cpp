#include <stdio.h>

char tabuleiro [3][3];

void LimparTabuleiro(){
	int linha,coluna;
	for (linha=0;linha<3;linha=linha+1)
		for(coluna=0;coluna<3;coluna=coluna+1)
		tabuleiro[linha][coluna]=' ';
	
}

void MostrarTabuleiro(){
	int linha;
	for(linha=0;linha<3;linha=linha+1){
	printf(" %c | %c | %c \n",tabuleiro[linha][0],tabuleiro[linha][1],tabuleiro[linha][2]);
	if(linha<2){
	printf("---|---|---\n");
	}
	}
} 

int PerguntarALinhaDoProximoPeao(){
	int linha=0;
	printf("Qual a linha(0-2):");
	scanf("%d",&linha);
	return linha;
}

int PerguntarAColunaDoProximoPeao(){
	int coluna=0;
	printf("Qual a coluna(0-2):");
	scanf("%d",&coluna);
	return coluna;
}

void PorPeaoNoTabuleiro(char peao, int linha, int coluna){
	if (tabuleiro[linha][coluna]==' ')
		tabuleiro[linha][coluna]=peao;
	else printf("Ocupado\n");
}

int VerificarSeJogadaVencedora(char peao) {
    int linha, coluna;

    for (linha = 0; linha < 3; linha++) {
        if ((tabuleiro[linha][0] == peao) &&
            (tabuleiro[linha][1] == peao) &&
            (tabuleiro[linha][2] == peao)) {
            return 1;
        }
    }

    for (coluna = 0; coluna < 3; coluna++) {
        if ((tabuleiro[0][coluna] == peao) &&
            (tabuleiro[1][coluna] == peao) &&
            (tabuleiro[2][coluna] == peao)) {
            return 1;
        }
    }

    if ((tabuleiro[0][0] == peao) &&
        (tabuleiro[1][1] == peao) &&
        (tabuleiro[2][2] == peao)) {
        return 1;
    }

    if ((tabuleiro[0][2] == peao) &&
        (tabuleiro[1][1] == peao) &&
        (tabuleiro[2][0] == peao)) {
        return 1;
    }

    return 0;
}

int main ()
{
    LimparTabuleiro();
    while(1)
    {

        int linha,coluna=0;
        printf("Jogador O:\n");
        linha = PerguntarALinhaDoProximoPeao();
        coluna = PerguntarAColunaDoProximoPeao();

        PorPeaoNoTabuleiro('O', linha, coluna);
        MostrarTabuleiro();

        int ganhou=VerificarSeJogadaVencedora('O');
        if (ganhou==1)
            {
            printf("Jogador O ganhou !!!!");return 1;
            }

        printf("Jogador X:\n");
        linha = PerguntarALinhaDoProximoPeao();
        coluna = PerguntarAColunaDoProximoPeao();

        PorPeaoNoTabuleiro('X', linha, coluna);
        MostrarTabuleiro();

        ganhou=VerificarSeJogadaVencedora('X');
        if (ganhou==1)
            {
            printf("Jogador X ganhou !!!!");return 1;
            }
    }
return 0;
}


