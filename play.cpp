#include "play.h"
#include <iostream>
#include <cstdlib>
#include <ctime>
#include <map>

void menu() {
    std::cout << "=== Menu =================================\n";
    std::cout << "1. Play Computer\n";
    std::cout << "2. Play Yourself\n";
    std::cout << "3. Help\n";
    std::cout << "4. Exit\n";
    std::cout << "Enter your choice: ";
}

int computerChoice() {
    return std::rand() % 3; // just generate 0,1,2
}

int userChoice() {
    int choice;
    while (true) {
        std::cout << "Enter choice (rock=0, paper=1, scissors=2): ";
        if (std::cin >> choice && choice >= 0 && choice <= 2) {
            return choice;
        } else {
            std::cout << "Invalid input. Try again.\n";
            std::cin.clear();
            std::cin.ignore(1000, '\n');
        }
    }
}

void playAlgComp(int c1, int c2, int &scr_player, int &scr_computer, const std::string &p1) {
    std::map<int, std::string> choiceMap{{0,"Rock"}, {1,"Paper"}, {2,"Scissors"}};

    std::cout << p1 << " chose " << choiceMap[c1] << "\n";
    std::cout << "Computer chose " << choiceMap[c2] << "\n";

    if (c1 == c2) {
        std::cout << "It is a Draw!\n";
    }
    else if ((c1 == 0 && c2 == 2) || (c1 == 1 && c2 == 0) || (c1 == 2 && c2 == 1)) {
        std::cout << p1 << " Won!\n";
        ++scr_player;
    }
    else {
        std::cout << "Computer Won!\n";
        ++scr_computer;
    }

    std::cout << p1 << " score: " << scr_player << "\n";
    std::cout << "Computer score: " << scr_computer << "\n";
}

void computerVsPlayer(int &score_player, int &score_computer, std::string &p1) {
    int user_choice = userChoice();
    int comp_choice = computerChoice();
    playAlgComp(user_choice, comp_choice, score_player, score_computer, p1);
}

void registerNameComputer(std::string &n1, int &scr_player, int &scr_computer) {
    std::cout << "Enter your name: ";
    std::cin >> n1;
    computerVsPlayer(scr_player, scr_computer, n1);
}

void registerNames(std::string &n1, std::string &n2) {
    std::cout << "Enter first player name: ";
    std::cin >> n1;
    std::cout << "Enter second player name: ";
    std::cin >> n2;
}

void playAlg(const std::string& p1, int c1, const std::string& p2, int c2, int &scr1, int &scr2) {
    std::map<int, std::string> choiceMap{{0,"Rock"}, {1,"Paper"}, {2,"Scissors"}};

    std::cout << p1 << " chose " << choiceMap[c1] << "\n";
    std::cout << p2 << " chose " << choiceMap[c2] << "\n";

    if (c1 == c2) {
        std::cout << "It is a Draw!\n";
    }
    else if ((c1 == 0 && c2 == 2) || (c1 == 1 && c2 == 0) || (c1 == 2 && c2 == 1)) {
        std::cout << p1 << " Won!\n";
        ++scr1;
    }
    else {
        std::cout << p2 << " Won!\n";
        ++scr2;
    }

    std::cout << p1 << " score: " << scr1 << "\n";
    std::cout << p2 << " score: " << scr2 << "\n";
}


void Help() {
    std::cout << "===== Help Page =====\n";
    std::cout << "How to play:\n";
    std::cout << "  Enter 0 for Rock\n";
    std::cout << "  Enter 1 for Paper\n";
    std::cout << "  Enter 2 for Scissors\n";
    std::cout << "Rock beats Scissors, Scissors beats Paper, Paper beats Rock.\n";
    std::cout << "===============================\n\n";
}
