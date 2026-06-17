#include <stdio.h>
#include <assert.h>

#include "functions_jogo-da-velha.c" 

void test_verify_ox() {
    assert(verify_ox('X') == 1);
    assert(verify_ox('O') == 1);
    assert(verify_ox('Z') == 0);
    assert(verify_ox(' ') == 0);
    printf("[PASS] test_verify_ox\n");
}

void test_verificarGanhador_linha() {
    char tabuleiro[3][3] = {
        {'X', 'X', 'X'},
        {' ', 'O', ' '},
        {' ', ' ', 'O'}
    };
    assert(verificarGanhador(tabuleiro) == 'X');
    printf("[PASS] test_verificarGanhador_linha\n");
}

void test_verificarGanhador_coluna() {
    char tabuleiro[3][3] = {
        {'O', 'X', ' '},
        {'O', ' ', 'X'},
        {'O', ' ', ' '}
    };
    assert(verificarGanhador(tabuleiro) == 'O');
    printf("[PASS] test_verificarGanhador_coluna\n");
}

void test_verificarGanhador_diagonal() {
    char tabuleiro[3][3] = {
        {'X', ' ', 'O'},
        {' ', 'X', ' '},
        {'O', ' ', 'X'}
    };
    assert(verificarGanhador(tabuleiro) == 'X');
    printf("[PASS] test_verificarGanhador_diagonal\n");
}

void test_verificarGanhador_empate() {
    char tabuleiro[3][3] = {
        {'X', 'O', 'X'},
        {'X', 'O', 'O'},
        {'O', 'X', 'X'}
    };
    assert(verificarGanhador(tabuleiro) == ' ');
    printf("[PASS] test_verificarGanhador_empate\n");
}

void test_bossMove() {
    char tabuleiro[3][3] = {
        {'X', 'O', 'X'},
        {'O', 'X', 'O'},
        {'O', 'X', ' '}
    };
    
    bossMove(tabuleiro, 'O');
    
    assert(tabuleiro[2][2] == 'O');
    printf("[PASS] test_bossMove\n");
}

int main() {
    printf("Iniciando os testes automatizados...\n\n");

    test_verify_ox();
    test_verificarGanhador_linha();
    test_verificarGanhador_coluna();
    test_verificarGanhador_diagonal();
    test_verificarGanhador_empate();
    test_bossMove();

    printf("\nTodos os testes passaram com sucesso! (Retorno 0)\n");
    return 0;
}