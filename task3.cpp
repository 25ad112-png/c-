#include <iostream>
using namespace std;

char board[3][3];


void initializeBoard() {
    char value = '1';
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = value++;
        }
    }
}


void displayBoard() {
    cout << "\n";
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2)
                cout << " | ";
        }
        cout << endl;
        if (i < 2)
            cout << "--+---+--\n";
    }
    cout << "\n";
}


bool checkWin(char player) {

    
    for (int i = 0; i < 3; i++) {
        if ((board[i][0] == player && board[i][1] == player && board[i][2] == player) ||
            (board[0][i] == player && board[1][i] == player && board[2][i] == player))
            return true;
    }

    
    if ((board[0][0] == player && board[1][1] == player && board[2][2] == player) ||
        (board[0][2] == player && board[1][1] == player && board[2][0] == player))
        return true;

    return false;
}

bool checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] != 'X' && board[i][j] != 'O')
                return false;
        }
    }
    return true;
}

int main() {

    char currentPlayer;
    int position;
    char playAgain;

    cout << "===== TIC TAC TOE GAME =====\n";

    do {
        initializeBoard();
        currentPlayer = 'X';
        bool gameOver = false;

        while (!gameOver) {

            displayBoard();

            cout << "Player " << currentPlayer << ", enter position (1-9): ";
            cin >> position;

            int row = (position - 1) / 3;
            int col = (position - 1) % 3;

            
            if (position < 1 || position > 9 ||
                board[row][col] == 'X' || board[row][col] == 'O') {
                cout << "Invalid move! Try again.\n";
                continue;
            }

            
            board[row][col] = currentPlayer;

            
            if (checkWin(currentPlayer)) {
                displayBoard();
                cout << "Player " << currentPlayer << " WINS!\n";
                gameOver = true;
                break;
            }

            
            if (checkDraw()) {
                displayBoard();
                cout << "Game is a DRAW!\n";
                gameOver = true;
                break;
            }

            
            if (currentPlayer == 'X')
                currentPlayer = 'O';
            else
                currentPlayer = 'X';
        }

        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!\n";

    return 0;
}