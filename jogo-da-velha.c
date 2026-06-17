#include <stdio.h>
#include "functions_jogo-da-velha.c"

int main(int argc, char const *argv[])
{
	char player;
	char input;
	char game[3][3] = {{' ', ' ', ' '}, {' ', ' ', ' '}, {' ', ' ', ' '}};
	int linha;
	int coluna;
	char boss_char;
	int total_jogadas = 0;
	srand(time(NULL));

	if(argc == 2 && verify_ox(argv[1][0])){
		player = argv[1][0];
	}else{
		while (!verify_ox(player)) {
		    printf("digite seu personagem (X ou O): ");
		    scanf(" %c", &input);
		    if(verify_ox(input)){
		        player = input;
		    } else {
		        printf("Opcao invalida! Tente novamente.\n");
		    }
		}
	}

	if(player == 'X'){boss_char = 'O';}
	if(player == 'O'){boss_char = 'X';}

	while(verificarGanhador(game) == ' ' && total_jogadas < 9){

		printf("digite a linha de sua jogada: ");
		scanf("%d", &linha);
		printf("digite a coluna de sua jogada: ");
		scanf("%d", &coluna);

		if(linha >= 0 && linha < 3 && coluna >= 0 && coluna < 3 && game[linha][coluna] == ' '){

			game[linha][coluna] = player;		
			total_jogadas++;

			printf("-------%c------\n\n", player);
			showGame(game);

		} else {
		    printf("\nJogada invalida! Tente novamente em uma casa vazia.\n\n");
		    continue;
		}

		if (verificarGanhador(game) != ' ' || total_jogadas >= 9) {
			break;
		}

		total_jogadas++;
		bossMove(game, boss_char);

		printf("-------%c------\n\n", boss_char);

		showGame(game);

	}

	printf("--------------------- \n");
	if(verificarGanhador(game) != ' '){
		printf("\n %c e o ganhador!\n", verificarGanhador(game));
	}else{
		printf("\njogo acabou sem nenhum ganhador.\n");
	}
	return 0;
}