#include <iostream>
using namespace std;

char board[3][3];  // 3x3 game board
char currentPlayer = 'X';  // The player who starts, X goes first

// Function to initialize the board
void initializeBoard() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            board[i][j] = ' ';  // Set all cells to empty space
        }
    }
}

// Function to display the current board
void displayBoard() {
    cout << "  0   1   2" << endl;
    for (int i = 0; i < 3; i++) {
        cout << i << " ";
        for (int j = 0; j < 3; j++) {
            cout << board[i][j];
            if (j < 2) cout << " | ";
        }
        cout << endl;
        if (i < 2) cout << " ---+---+---" << endl;
    }
}

// Function to check if a player has won
bool checkWin(char player) {
    // Check rows, columns, and diagonals
    for (int i = 0; i < 3; i++) {
        if (board[i][0] == player && board[i][1] == player && board[i][2] == player) return true;  // Check row
        if (board[0][i] == player && board[1][i] == player && board[2][i] == player) return true;  // Check column
    }
    if (board[0][0] == player && board[1][1] == player && board[2][2] == player) return true;  // Check diagonal
    if (board[0][2] == player && board[1][1] == player && board[2][0] == player) return true;  // Check other diagonal
    return false;
}

// Function to check if the board is full (draw condition)
bool checkDraw() {
    for (int i = 0; i < 3; i++) {
        for (int j = 0; j < 3; j++) {
            if (board[i][j] == ' ') {
                return false;  // Board has empty spaces
            }
        }
    }
    return true;  // Board is full
}

// Function to take player input
void playerMove() {
    int row, col;
    bool validMove = false;

    while (!validMove) {
        cout << "Player " << currentPlayer << ", enter your move (row and column): ";
        cin >> row >> col;

        // Check if the input is valid
        if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ') {
            board[row][col] = currentPlayer;  // Update the board
            validMove = true;
        } else {
            cout << "Invalid move. Try again!" << endl;
        }
    }
}

// Function to switch players
void switchPlayer() {
    currentPlayer = (currentPlayer == 'X') ? 'O' : 'X';
}

// Main function to play the game
int main() {
    char playAgain;
    do {
        initializeBoard();  // Initialize the board at the start of each game

        while (true) {
            displayBoard();  // Display the current board
            playerMove();  // Prompt the current player for their move

            // Check for a win
            if (checkWin(currentPlayer)) {
                displayBoard();
                cout << "Player " << currentPlayer << " wins!" << endl;
                break;
            }

            // Check for a draw
            if (checkDraw()) {
                displayBoard();
                cout << "It's a draw!" << endl;
                break;
            }

            switchPlayer();  // Switch to the other player
        }

        // Ask if the players want to play again
        cout << "Do you want to play again? (y/n): ";
        cin >> playAgain;

    } while (playAgain == 'y' || playAgain == 'Y');

    return 0;
}

