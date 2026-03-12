#include <iostream>
using namespace std;

// draw the shape
void displayboard(char board[3][3]) {
	cout << "1   2   3 \n";
	for (int i = 0; i < 3; i++) {
		cout << i + 1 << "\n";
		for (int j = 0; j < 3; j++) {
			cout << board[i][j] << " ";
			if (j < 2) {
				cout << " | ";
			}
		}
		cout << "\n";
		if (i < 2) {
			cout << "---+----+---\n";
		}
	}
	
}
// Check how win x or o 
bool checkWin(char board[3][3],char player) {
	for (int i = 0; i < 3; i++) {
		if (board[i][0] == player && board[i][1] == player && board[i][2] == player
			|| board[0][i] == player && board[1][i] == player && board[2][i] == player) {
			return true; // row and column check
		}
  }
	// check digonals
	if(board[0][0] == player && board[1][1] == player && board[2][2] == player
		|| board[0][2] == player && board[1][1] == player && board[2][0] == player) {
		return true;
	}
	return false;
}
// check is full or lesa 
bool isFull(char board[3][3]) {
	for (int i = 0; i < 3; i++) {
		for(int j=0;j<3;j++) {
			if(board[i][j] == ' ') {
				return false;
			}
		}
	}
	return true;
}

int main() {

	char board[3][3] = { {' ',' ',' '},{' ',' ',' '},{' ',' ',' '} };
	displayboard(board);

	char player = 'X';
	int row, col;	
	while(true) {
		cout << "Player " << player << ", enter your move (row and column): ";
		cin >> row >> col;
		row--;
		col--;
		if (row >= 0 && row < 3 && col >= 0 && col < 3 && board[row][col] == ' ') {
			board[row][col] = player;
			displayboard(board);
			if (checkWin(board, player)) {
				cout << "Player " << player << " wins!\n";
				break;
			}
			else if (isFull(board)) {
				cout << "It's a draw!\n";
				break;
			}
			player = (player == 'X') ? 'O' : 'X';
		}
		else {
			cout << "Invalid move. Try again.\n";
		}
	}
	return 0;
}