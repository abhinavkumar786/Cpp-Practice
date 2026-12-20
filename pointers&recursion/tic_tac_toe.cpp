//TIC_TAC_TOE -->
#include<iostream>
using namespace std;
void drawBoard(char *spaces);
void playerMoves(char *spaces, char player);
void computerMoves(char *spaces, char player);
bool checkWinner(char *spaces, char player, char computer);
bool checkTie(char *spaces);
int main(){
    char spaces[9]={' ', ' ',' ',' ',' ',' ',' ',' ',' '};
    char player = 'X';
    char computer = 'O';
    bool running =  true;
    drawBoard(spaces);
    //array decays into pointer.
    return 0;
}

void drawBoard(char *spaces){

}

void playerMoves(char *spaces, char player){

}

void computerMoves(char *spaces, char player){

}

bool checkWinner(char *spaces, char player, char computer){

}

bool checkTie(char *spaces){

}