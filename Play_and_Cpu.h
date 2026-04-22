#pragma once
#include "Structural_Defenitions.h"

void prune_game_tree(Game_tree* tree, Move move);
bool post_order_win(Game_tree* tree, bool can_win);
Move post_order_win_eval(Game_tree* tree, bool found_win);
Move prompt_user();