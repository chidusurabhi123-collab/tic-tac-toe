#include <iostream>
using namespace std;

char board[3][3];

void initBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';
        }
    }
}

void displayBoard() {
    cout << "\n";
    cout << " " << board[0][0] << " | " << board[0][1] << " | " << board[0][2] << " \n";
    cout << "---|---|---\n";
    cout << " " << board[1][0] << " | " << board[1][1] << " | " << board[1][2] << " \n";
    cout << "---|---|---\n";
    cout << " " << board[2][0] << " | " << board[2][1] << " | " << board[2][2] << " \n";
    cout << "\n";
}

bool checkWin(char player) {
    // Rows and Columns
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player)
            return true;
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player)
            return true;
    }
    // Diagonals
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player)
        return true;
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player)
        return true;

    return false;
}

bool checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') return false;
        }
    }
    return true;
}

int main() {
    char playAgain;

    do {
        initBoard();
        char currentPlayer = 'X';
        bool gameOver = false;

        cout << "\n===== TIC TAC TOE =====\n";
        cout << "Player 1: X | Player 2: O\n";
        cout << "Enter row and column (1-3) like: 1 2\n";

        while (!gameOver) {
            displayBoard();
            int row, col;
            cout << "Player " << currentPlayer << ", enter your move: ";
            cin >> row >> col;
            row--; col--;

            // Validation
            if (row < 0 || row > 2 || col < 0 || col > 2) {
                cout << "Invalid position! Use 1 to 3.\n";
                continue;
            }
            if (board[row][col] != ' ') {
                cout << "Cell already taken! Try again.\n";
                continue;
            }

            board[row][col] = currentPlayer;

            if (checkWin(currentPlayer)) {
                displayBoard();
                cout << "Player " << currentPlayer << " wins!\n";
                gameOver = true;
            } else if (checkDraw()) {
                displayBoard();
                cout << "It's a Draw!\n";
                gameOver = true;
            } else {
                // Switch player
                currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
            }
        }

        cout << "Play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    cout << "Thanks for playing!\n";
    return 0;
}