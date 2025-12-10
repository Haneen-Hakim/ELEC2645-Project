#include <stdio.h>
#include "game.h"

// Returning to the menu:
void go_back_to_main(void) {
	char c;

	do {
		printf("\nEnter 'b' or 'B' to go back to main menu: \n\n");
		scanf(" %c", &c);
	} while (c !='b' && c !='B');
}

// Back story:
void show_backstory(void) {
	printf("------------------------------------\n");
	printf("|     Power Engineer Adventure     |\n");
	printf("------------------------------------\n\n");

	printf("The year is 2065. \n");
	printf("The world depends on electricity more than ever... \n");

	printf("Power grids are complex... and fragile\n");
	printf("When things go wrong, only the best engineers can save the day.\n\n");

	printf("Today, a new legend is about to begin...\n\n");
}


// Ask the player for their name and store it:
void ask_player_name(GameState *state) {
	printf("Enter your name: ");
	scanf("%49s", state->player_name);
}

// Progress / Engineer Report:
void show_progress(const GameState *state) {
	printf("\nPlayer: Eng. %s\n", state->player_name);
	printf("-----------------------------------------\n");
	
	printf("\nCity Blackout Crisis:     %s\n",
	state->city_complete ? "COMPLETED" : "Not yet");

	printf("\nJames Avery: The Global Takeover:     %s\n",
	state->takeover_complete ? "COMPLETED" : "Not yet");

	printf("\nFinal Mission: Global Grid Reboot     %s\n",
	state->final_complete ? "COMPLETED" : "Not yet");
	
	printf("\n\n-----------------------------------------\n");
	printf("|   More missions will be added soon!   |\n");
	printf("-----------------------------------------\n");

	go_back_to_main();

}


// Adventure 1: City Blackout
// Task 1:

void play_city_blackout(GameState *state) {
	int choice = 0;
	printf("\n----------------------------------------\n");
	printf("|         City Blackout Crisis         |\n");
	printf("----------------------------------------\n");

	printf("\nA massive blackout hits the city at 19:32.\n");
	printf("Traffic lights are off, elevators stopped,\n");
	printf("and the control room phones won't stop ringing.\n\n");

	while (1) {
		printf("As the on-duty engineer, what do you do first?\n\n");
		printf(" 1. Check grid alarms and recent system events.\n");
		printf(" 2. Start flipping breakers randomly.\n");
		printf(" 3. Ignore it and hope it fixes itself.\n\n");

		printf("Enter your choice (1-3): ");

		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 1) {
			printf("\nCorrect.\n");
			printf("An engineer always checks the grid status first.\n\n");
			break;
		}
		else if (choice == 2) {
			printf("\nThat could make the blackout worse.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nThe city probably won't fix itself...\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Task 2:
	// printf("------------------------------------------------\n");
	printf("You've found the cause of the blackout.       \n");
	printf("Now you can't restore everything at once.     \n");
	printf("You must decide which loads to restore first. \n");
	// printf("------------------------------------------------\n\n");

	while (1) {
		printf("Which group of loads should you restore first?\n\n");
		printf(" 1. Shopping malls and stadium lights.\n");
		printf(" 2. Hospitals and emergency services.\n");
		printf(" 3. Gaming cafes and cinemas.\n\n");

		printf("Enter your choice (1-3): ");

		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 2) {
			printf("\nExactly!\n");
			printf("Critical infrastructure always comes first.\n");
			printf("The rest of the city can wait a little longer.\n");
			break;
		}
		else if (choice == 1) {
			printf("\nTempting, but no. :(\n");
			printf("Shops & stadiums are not as important.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nThe gamers will survive a bit longer without power.\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}
// Mission is completed, summary:
	printf("\n------------------------------------------------------\n");
	printf("Mission summary:\n");
	printf("You handled the blackout wisely.\n");
	printf("The city is starting to recover, one feeder at a time.\n\n");
	printf("------------------------------------------------------\n");
	
	state->city_complete = 1;
	go_back_to_main();
}


// Adventure 2: James Avery - The Global Takeover
// Back story:

void play_global_takeover(GameState *state) {
	int choice = 0;
	printf("\n----------------------------------------\n");
	printf("|    James Avery: The global Takeover  |\n");
	printf("----------------------------------------\n");

	printf("A series of silent failures begins to appear across interconnected grids.\n");
	printf("Substations in different countries start to respond to unkown commands.\n");
	printf("Within minutes, a message appears on every major control screen:\n\n");
	printf("Whoever controls the grid, controls everything.\n");
	printf("- James Avery.\n\n");

// Task 1: Find the origin of the attack
	printf("Your first job is to locate the control hub Avery is using.\n\n");

	while (1) {
		printf("Where does the suspicious control traffic seem to be coming from?\n\n");
		printf(" 1. A small local distribution substation.\n");
		printf(" 2. A national control centre you know well.\n");
		printf(" 3. An isolated international data hub with unusual activity.\n\n");

		printf("Enter your choice (1-3): ");
		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 3) {
			printf("\nCorrect.\n");
			printf("The traffic patterns point to a remote data hub acting as a hidden control node.\n");
			printf("You focus your analysis tools on that hub.\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nToo small. Local substations show effects, not origin.\nTry again..\n\n");
		}
		else if (choice == 2) {
			printf("\nThose centers are being overridden, not running the attack.\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Task 2: Break his command layer
	printf("--------------------------------------------------------------\n");
	printf("| You connect to the data hub. All commands trace back to    |\n");
	printf("| a single encrypted control channnel:                       |\n");
	printf("|                   ..AVERY_CORE..                           |\n");
	printf("| You must decide how to respond.                            |\n");
	printf("--------------------------------------------------------------\n\n");

	while (1) {

		printf("How do you deal with Avery's control channel?\n\n");
		printf(" 1. Flood the channel with random commands to confuse it.\n");
		printf(" 2. Carefully isolate and block Avery's command stream.\n");
		printf(" 3. Shut down the entire hub immediately.\n");

		printf("Enter your choice (1-3): ");
		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}

		if (choice == 2) {
			printf("\nGood decision.\n");
			printf("You isolate Avery's control stream without taking down critical monitoring and safety systems\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nReckless.\n");
			printf("\nFlooding the channel could destabilise protetctions worldwide.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nToo aggressive.\n");
			printf("\nKilling the entire hub blindly could cause more chaos than Avery.\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}


// Task 3: Shut down the takeover protocol
	printf("----------------------------------------------------------------------------------\n");
	printf("|  With Avery's command stream isolated, his core takeover protocol is revealed. |\n");
	printf("|  If you shut it down in the wrong order, failsafes may lock him permanently.   |\n");
	printf("|  You get one last chance to choose the right sequence.                         |\n");
	printf("----------------------------------------------------------------------------------\n\n");

	while (1) {

		printf("Which sequence do you choose to safely stop his global takeover?\n\n");
		printf(" 1. Drop all remote connections, then cut local control, then disable failsafes.\n");
		printf(" 2. Disable his failsafe locks, restore legitimate operrators, then drop his link.\n");
		printf(" 3. Cut power to every control system immediately.\n\n");

		printf("Enter your choice (1-3): ");
		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}

		if (choice == 2) {
			printf("\nExactly right.\n");
			printf("You disable Avery's failsafe locks first,\n");
			printf("hand control back to legitimate operrators,\n");
			printf("and only then cut his final link to the global grid.\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nDangerous.\n");
			printf("\nIf you cut connections before disabling his locks, the system may\n");
			printf("trap his logic in place and keep him embedded.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nToo extreme.\n");
			printf("\nKilling power to every control system would put the world in more danger.\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Mission is completed, summary:
	printf("\n------------------------------------------------------------------\n");
	printf("Mission summary:\n");
	printf("You exposed Avery's control hub, dismantled his command stream,\n");
	printf("and shut down his global takeover protocol before it was complete.\n");
	printf("For now, the world's grids belong to their people, not to him.\n");
	printf("-----------------------------------------------------------------\n");
	
	state->takeover_complete = 1;
	go_back_to_main();
}


// Adventure 3: Global Grid Reboot
// Task 1: First step to reboot the world

void play_global_reboot(GameState *state) {
	int choice = 0;

	printf("\n--------------------------------------------\n");
	printf("|       Final Mission: Global Reboot       |\n");
	printf("--------------------------------------------\n");

	printf("\nAfter stoppin Avery. the world's power systems remain unstable.\n");
	printf("Grids across continents are fragile.\n");
	printf("Control rooms worldwide are waiting for ONE coordinated restart.\n\n");

	while (1) {
		printf("How do you plan the global restart?\n\n");
		printf(" 1. Bring every generator online at full power immediately.\n");
		printf(" 2. Restart region by region, monitoring frequency and voltage.\n");
		printf(" 3. Tell everyone to monitor the situation while you go for a quick coffeee run.\n\n");

		printf("Enter your choice (1-3): ");

		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 2) {
			printf("\nCorrect.\n");
			printf("A careful, staged restary keeps frequency and voltage stable.\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nToo aggressive. You risk collapsing the grid.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nWell deserved, but not the time for a coffe break. \n");
			printf("\nThe grid is in a desperate need of a angineer.\nTry again..\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Task 2: Managing high-voltage interconnectors
	printf("\n------------------------------------------------------------\n");
	printf("|    Region begin recovering. Intrconnectors become key.    |\n");
	printf("-------------------------------------------------------------\n");

	while (1) {
		printf("How do you configure the interconnectors?\n\n");
		printf(" 1. Push maximum power to equalise quickly.\n");
		printf(" 2. Disconnect all interconnectors.\n");
		printf(" 3. Support weaker areas with controlled flows.\n");


		printf("Enter your choice (1-3): ");

		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 3) {
			printf("\nGood call.\n");
			printf("Controlled suppor prevents overloads.\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nCareful.. maxing out lines risks tripping them.\nTry again..\n\n");
		}
		else if (choice == 2) {
			printf("\nToo cautious. Some grids need support.\nTry again..\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Cutscene:
		printf("*** SYSTEM WARNING: INAUTHORISEDN SIGNAL DETECTED ***\n\n");
		printf("The control-room screens flicker. A familiar signature appears.\n\n");
		
		printf("** JAMES AVERY**\n");
		printf("\"Did you really think locking me out of ONE hub was enough?\"\n");
		printf("\"I'm buried deeper in these systems than you realise.\"\n");
		printf("\"You're reboting a grid you don't fully understand.\"\n\n");

		printf("Avery begins injecting false commands into your rebot.\n\n");

// Task 3:
	while (1) {
		printf("How do you deal with Avery's hidden commands?\n\n");
		printf(" 1. Ignor all remote commands and force everything into manual.\n");
		printf(" 2. Filter and trace every injected command while keeping stability.\n");
		printf(" 3. Abort the entire restart and drob all power again.\n\n");


		printf("Enter your choice (1-3): ");

		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input.\n");

// Clear wrong input
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}
		if (choice == 2) {
			printf("\nExactly right.\n");
			printf("You isolate Avery's traffic, trace all hidden paths,\n");
			printf("and strip his commands without interrupting the reboot.\n\n");
			break;
		}
		else if (choice == 1) {
			printf("\nToo blunt. You'd risk destabilising multiple regions.\nTry again..\n\n");
		}
		else if (choice == 3) {
			printf("\nToo extreme. The world doesn't need another blackout.\nTry again..\n\n");
		}
		else {
			printf("\nThat wasn't one of the options.\nTry again..\n\n");
		}
	}

// Ending the game:
	printf("\n--------------------------------------------------------------\n");
	printf("|                   Final Mission Complete.                  |\n");
	printf("|  Regions stabilise. Frequency locks in. Operators cheer.   |\n");
	printf("|  The world's grid is safe...   for now.                    |\n");
	printf("--------------------------------------------------------------\n");


	printf("\n\n\n** JAMES AVERY **\n");
	printf("\"You did well, Eng. %s. better than most.\"\n", state->player_name);
	printf("\"But remember this... today you saved the grid as it is.\"\n");
	printf("\"I'm intrestead in what the grid could be.\"\n");
	printf("\"Next time, we wom't fight over control rooms.\"\n");
	printf("\"We'll fight over what power really means.\"\n\n");

	printf("                         This isn't over.\n\n");

	state->final_complete = 1;
	go_back_to_main();
}

// main menu:
void main_menu(GameState *state) {
	int choice = 0;

	while (1) {
		printf("-----------------------------------------\n");
		printf("| Main menu - Power Engineer Adventure  |\n");
		printf("-----------------------------------------\n");
		printf("| 1. City Blackout Crisis               |\n");
		printf("| 2. James Avery: The Global Takeover   |\n");
		printf("| 3. Final Mission: Global Grid Reboot  |\n");
		printf("| 4. Progress / Engineer Report.        |\n");
		printf("| 5. Exit the Control Room              |\n");
		printf("-----------------------------------------\n");

		printf("Enter your choice: ");
		if (scanf("%d", &choice) !=1) {
			printf("\nInvalid input. Please enter a number.\n");

// Clear wrong characters:
			int c;
			while ((c = getchar()) !='\n' && c !=EOF) {
			}
			continue;
		}

		if (choice == 1) {
			play_city_blackout(state);
		} else if (choice == 2) {
			play_global_takeover(state);
		} else if (choice == 3) {
			play_global_reboot(state);

		} else if (choice == 4) {
			show_progress(state);
		} else if (choice == 5) {

// Exit the loop & return to the main
			printf("\nExiting the main menu...\n");
			return;

		} else {
			printf("\nPlease choose an option between 1-5.\n");
		}
	}
}
