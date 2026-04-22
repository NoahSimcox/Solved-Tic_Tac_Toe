#include <stdbool.h>
#include <stdio.h>
#include "Tic_Tac_Toe.h"
#include "Play_and_Cpu.h"

void level_order(Game_tree* tree) {

    if (tree == NULL)
        return;

    Tic_tac_toe_board curr_board = tree->board;

    printf("\n");
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            printf("-%d- ", curr_board.board[i][j]);
        }
        printf("\n");
    }

    for (int i = 0; i < 9; i++) {
        level_order(tree->tree_children[i]);
    }
}


int main(void) {

    Tic_tac_toe_board board = {{{EMPTY, EMPTY, EMPTY},
                                         {EMPTY, EMPTY, EMPTY},
                                         {EMPTY, EMPTY, EMPTY}}, NONE};

    Move move = {0,0, EMPTY};

    Game_tree* tree = create_tree(board, move);
    build_tree(tree, EMPTY, false);

    level_order(tree);

    return 0;
}
