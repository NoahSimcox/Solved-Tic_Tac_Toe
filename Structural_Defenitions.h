#pragma once

// ------- Pre Defined Structures ------
enum square_states {
    EMPTY,
    X,
    O,
    N //Anything pattern
};

enum game_state {
    WIN,
    LOSS,
    DRAW,
    NONE
};

typedef struct {
    int row;
    int col;
    enum square_states state;
}Move;

typedef struct {
    enum square_states board[3][3];
    enum game_state state;
}Tic_tac_toe_board;

typedef struct Game_tree{
    Tic_tac_toe_board board;
    struct Game_tree* tree_children[9];
}Game_tree;