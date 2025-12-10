#include <stdio.h>
#include "game.h"

int main(void) {
// Store the player name:
	GameState state = {0};

// Introduce the game backstory:
	show_backstory();

// Asking the palyer their name and storing it:
	ask_player_name(&state);

// Greet the player:
	printf("\n\nWelcome, Eng. %s, the GREATEST power engineer in the industry!\n\n", state.player_name);

// Start the main menu loop
	main_menu(&state);
	if (state.city_complete && state.takeover_complete && state.final_complete) {
		printf("\nAll missions completed.\n");
		printf("The worls is stable... but Avery's shadow still lingers.\n");
		printf("Your legend as a power engineer is just beginning, Eng. %s.\n", state.player_name);
	} else {
		
// Goodbye message for when the player choose to exit		
		printf("\nShutting down the control room. Until next time, Eng. %s.\n", state.player_name);
	}
	return 0;
}

