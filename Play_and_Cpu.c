#include <stdio.h>
#include <stdbool.h>
#include "Play_and_Cpu.h"

void play_O(Game_tree* tree) {
    Move move = prompt_user();
    prune_game_tree(tree, move);

    Move cpu_move;
    if (post_order_win(tree, false))
        cpu_move = post_order_win_eval(tree, false);


}


Move prompt_user() {
    printf("Your move: ");
    char* str = 0;
    fgets(str, 9, stdin); // {X:(0,0)}

    char x_o;
    int row;
    int col;
    int count = sscanf(str, "{%c:(%d,%d)}", &x_o, &row, &col);

    if (count != 3) {
        printf("Scan did not work");
    }

    enum square_states state = EMPTY;
    switch (x_o) {
        case 'X': state = X; break;
        case 'O': state = O; break;
        default: printf("Not a valid Tic Tac Toe character");
    }
    Move move = {row, col, state};
    return move;
}

char* cpu_output(Move cpu_move) {
    char str[9];

    if (cpu_move.state == X)
        printf("{X:(%d,%d)}", );
}


void prune_game_tree(Game_tree* tree, Move move) {
    Tic_tac_toe_board test_board = tree->board;
    test_board.board[move.row][move.col] = move.state;

    for (int i = 0; i < 9; i++) {
        if (test_board.board != (tree->tree_children[i]->board.board)) {
            tree->tree_children[i] = NULL;
        }
    }
}


bool post_order_win(Game_tree* tree, bool can_win) {
    if (can_win) return true;

    switch (tree->board.state) {
        case WIN: can_win = true; return true;
        case (DRAW || LOSS): can_win = false; return false;
    }

    for (int i = 0; i < 9; i++) {
        post_order_win(tree->tree_children[i], can_win);
    }
}


Move post_order_win_eval(Game_tree* tree, bool found_win) {
    if (found_win) return tree->move;
    if (tree->board.state == WIN) {
        found_win = true;
        return tree->move;
    }

    for (int i = 0; i < 9; i++) {
        post_order_win_eval(tree->tree_children[i], found_win);
    }
}




