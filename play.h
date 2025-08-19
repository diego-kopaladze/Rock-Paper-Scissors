#ifndef ROCKPAPERSCISSOR_PLAY_H
#define ROCKPAPERSCISSOR_PLAY_H

#include <string>

void menu();
int computerChoice();
int userChoice();
void playAlgComp(int c1, int c2, int &scr_player, int &scr_computer, const std::string &p1);
void computerVsPlayer(int &score_player, int &score_computer, std::string &p1);
void registerNameComputer(std::string &n1, int &scr_player, int &scr_computer);
void registerNames(std::string &n1, std::string &n2);
void playAlg(const std::string& p1, int c1, const std::string& p2, int c2, int &scr1, int &scr2);
void Help();

#endif //ROCKPAPERSCISSOR_PLAY_H
