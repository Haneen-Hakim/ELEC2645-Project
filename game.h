#ifndef GAME_H
#define GAME_H

typedef struct {
    char player_name[50]; // store player's name
    
    int city_complete; 
    int takeover_complete;
    int final_complete;
    
} GameState;

// Game flow:
void show_backstory(void);
void ask_player_name(GameState *state);
void main_menu(GameState *state);

// Main menu:
void go_back_to_main(void);

//Adventures:
void play_city_blackout(GameState *state);
void play_global_takeover(GameState *state);
void play_global_reboot(GameState *state);


// Progress:
void show_progress(const GameState *state);

#endif 

