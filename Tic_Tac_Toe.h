#pragma once
#include "Structural_Defenitions.h"

Game_tree* create_tree(Tic_tac_toe_board board, Move move);
void build_tree(Game_tree* tree, int prev_square_state, bool playing_X);