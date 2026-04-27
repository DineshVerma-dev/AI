#include <iostream>
using namespace std;

char board[3][3] = {
    {'1','2','3'},
    {'4','5','6'},
    {'7','8','9'}
};

void displayBoard() {
    cout << "\n";
    for(int i=0;i<3;i++) {
        for(int j=0;j<3;j++) {
            cout << board[i][j] << " ";
        }
        cout << endl;
    }
}

bool checkWin() {
    // Rows & Columns
    for(int i=0;i<3;i++) {
        if(board[i][0]==board[i][1] && board[i][1]==board[i][2]) return true;
        if(board[0][i]==board[1][i] && board[1][i]==board[2][i]) return true;
    }
    // Diagonals
    if(board[0][0]==board[1][1] && board[1][1]==board[2][2]) return true;
    if(board[0][2]==board[1][1] && board[1][1]==board[2][0]) return true;

    return false;
}

int main() {
    int choice;
    char player = 'X';

    for(int turn=0; turn<9; turn++) {
        displayBoard();

        cout << "Player " << player << ", enter position (1-9): ";
        cin >> choice;

        int row = (choice-1)/3;
        int col = (choice-1)%3;

        // place move if valid
        if(board[row][col] != 'X' && board[row][col] != 'O') {
            board[row][col] = player;
        } else {
            cout << "Invalid move! Try again.\n";
            turn--;
            continue;
        }

        // check win
        if(checkWin()) {
            displayBoard();
            cout << "🎉 Player " << player << " wins!\n";
            return 0;
        }

        // switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    displayBoard();
    cout << "It's a draw!\n";

    return 0;
}