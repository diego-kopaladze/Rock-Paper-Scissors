#include <iostream>
#include <cstdlib>
#include <ctime>
#include "play.h"

int main() {
    std::srand(std::time(nullptr)); // seed random once

    int score_player = 0, score_computer = 0;
    int score_player1 = 0, score_player2 = 0;
    std::string name_player1, name_player2;
    std::string player_vs_computer_name;
    bool computer_name_registered = false;
    bool players_registered = false;

    char menu_choice;

    std::cout << "-----------------------------\n";
    std::cout << "Welcome to Rocky Paper!\n";
    std::cout << "-----------------------------\n";

    do {
        menu();
        std::cin >> menu_choice;

        switch(menu_choice) {
            case '1': // Play vs Computer
                if (!computer_name_registered) {
                    std::cout << "Enter your name: ";
                    std::cin >> player_vs_computer_name;
                    computer_name_registered = true;
                }
                computerVsPlayer(score_player, score_computer, player_vs_computer_name);
                break;

            case '2': // Play vs Yourself
                if (!players_registered) {
                    registerNames(name_player1, name_player2);
                    players_registered = true;
                }
                int choice1, choice2;
                std::cout << name_player1 << "'s turn:\n";
                choice1 = userChoice();
                std::cout << name_player2 << "'s turn:\n";
                choice2 = userChoice();
                playAlg(name_player1, choice1, name_player2, choice2, score_player1, score_player2);
                break;


            case '3':
                Help();
                break;

            case '4':
                std::cout << "Thanks for playing! Goodbye.\n";
                break;

            default:
                std::cout << "Invalid choice. Try again.\n";
        }

        std::cout << "\n";

    } while(menu_choice != '4');

    return 0;
}
