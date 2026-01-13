#include <iostream>
using namespace std;

// Global board array
char board[9] = {'1','2','3','4','5','6','7','8','9'};

// Function to display the board
void showBoard() {
    cout << "\n";
    cout << " " << board[0] << " | " << board[1] << " | " << board[2] << endl;
    cout << "---|---|---" << endl;
    cout << " " << board[3] << " | " << board[4] << " | " << board[5] << endl;
    cout << "---|---|---" << endl;
    cout << " " << board[6] << " | " << board[7] << " | " << board[8] << endl;
}

// Function to check win
bool checkWin() {
    // All winning combinations
    int winCombos[8][3] = {
        {0,1,2},{3,4,5},{6,7,8}, // rows
        {0,3,6},{1,4,7},{2,5,8}, // columns
        {0,4,8},{2,4,6}          // diagonals
    };

    for(int i = 0; i < 8; i++) {
        if(board[winCombos[i][0]] ==
           board[winCombos[i][1]] &&
           board[winCombos[i][1]] ==
           board[winCombos[i][2]])
            return true;
    }
    return false;
}

// Function to check draw
bool checkDraw() {
    for(int i = 0; i < 9; i++) {
        if(board[i] != 'X' && board[i] != 'O')
            return false;
    }
    return true;
}

// Main function
int main() {
    int move;
    char player = 'X';

    while(true) {
        showBoard();

        cout << "\nPlayer " << player << ", enter your move (1-9): ";
        cin >> move;

        // Check valid move
        if(move < 1 || move > 9 || board[move-1] == 'X' || board[move-1] == 'O') {
            cout << "Invalid move! Try again.\n";
            continue;
        }

        // Place move
        board[move-1] = player;

        // Check win
        if(checkWin()) {
            showBoard();
            cout << "\n🎉 Player " << player << " wins!\n";
            break;
        }

        // Check draw
        if(checkDraw()) {
            showBoard();
            cout << "\n🤝 Game is a Draw!\n";
            break;
        }

        // Switch player
        player = (player == 'X') ? 'O' : 'X';
    }

    return 0;
}
