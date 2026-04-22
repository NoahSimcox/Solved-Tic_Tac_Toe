#include <stdlib.h>

#include "Structural_Defenitions.h"

enum game_state check_game_state(Tic_tac_toe_board* board) {

    // Check Rows and Columns
    for (int i = 0; i < 3; i++) {
        if (board->board[i][0] != EMPTY &&
            board->board[i][0] == board->board[i][1] &&
            board->board[i][1] == board->board[i][2]) {
            board->state = (board->board[i][0] == X) ? WIN : LOSS;
            }
        if (board->board[0][i] != EMPTY &&
            board->board[0][i] == board->board[1][i] &&
            board->board[1][i] == board->board[2][i]) {
            board->state = (board->board[0][i] == X) ? WIN : LOSS;
            }
    }

    // Check diagonals
    if (board->board[0][0] != EMPTY &&
        board->board[0][0] == board->board[1][1] &&
        board->board[1][1] == board->board[2][2]) {
        board->state = (board->board[0][0] == X) ? WIN : LOSS;
        }
    if (board->board[0][2] != EMPTY &&
        board->board[0][2] == board->board[1][1] &&
        board->board[1][1] == board->board[2][0]) {
        board->state = (board->board[0][2] == X) ? WIN : LOSS;
        }

    // Check draw
    for (int i = 0; i < 3; i++)
        for (int j = 0; j < 3; j++)
            if (board->board[i][j] == EMPTY)
                board->state = NONE;
            else
                board->state = DRAW;

    return (board->state);
}


Game_tree* create_tree(Tic_tac_toe_board board) {
    Game_tree* new_tree = malloc(sizeof(Game_tree));
    new_tree->board = board;
    for (int i = 0; i < 9; i++)
        new_tree->tree_children[i] = NULL;
    return new_tree;
};


void build_tree(Game_tree* tree, int prev_square_state) {
    Tic_tac_toe_board curr_board = tree->board;
    Game_tree new_tree;

    if (prev_square_state == X) {
        for (int i = 0; i < 3; i++) {
            for (int j = 0; j < 3; j++) {
                Move move = {i,j,O};
                Tic_tac_toe_board child_board = curr_board;
                if (child_board.board[move.row][move.col] != EMPTY) continue;   // If the square was taken move on (no child made and no recurse)
                child_board.board[move.row][move.col] = move.state;
                tree->tree_children[(i * 3) + j] = create_tree(child_board);
                if (check_game_state(&child_board) != NONE) continue;   // If the child game is finished then move on (no recurse) but the child is made
                build_tree(tree->tree_children[(i * 3) + j], O);
            }
        }
    }
}