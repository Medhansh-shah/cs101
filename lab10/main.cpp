#include<iostream>
using namespace std;

#define SIZE 8
#define ONGOING 0
#define RED_TURN true
#define BLACK_TURN false
#define VALID_MOVE 1
#define INVALID_MOVE 0
#define BLACK_WIN 1
#define RED_WIN -1
#define DRAW 2

void displayBoard(char board[SIZE][SIZE]); // displays board for interactive mode.
int validateMove(char board[SIZE][SIZE], int col); // validates move entered by user, returns 1 if the move is valid and 0 otherwise.
int updateBoard(char board[SIZE][SIZE], int col, bool turn); // updates the board with move if player with given turn plays a disc at column col, returns 0 if the game is still in an ongoing state after updating, -1 if red wins, 1 if black wins and 2 if the game is a draw.
void startGame(char board[SIZE][SIZE]); // initializes the board and runs the game on interactive mode.
void testGame(char board[SIZE][SIZE]); // initializes the board and runs the game on test mode, this is for test cases.
void testDisplayBoard(char board[SIZE][SIZE]); // displays board for testcase mode.

int main(){

	// initialize board
	char board[SIZE][SIZE];
	for(int i=0; i<SIZE; i++){
		for(int j=0; j<SIZE; j++){
			board[i][j] = ' ';
		}
	}
	// choosing mode of execution
	int mode = -1;
	cout << "This game can be played in two modes, enter 1 for iteractive mode and 0 for test mode\n";
	cout << "Enter mode of operation:\n";
	while(mode!=0 && mode!=1){
		cin >> mode;
		if(mode==0 || mode==1){
			break;
		}
		cout << "Enter a valid mode of operation. 1 for interactive mode and 0 for test case mode\n"; 
	}
	//starting game
	if(mode == 0){
		testGame(board);
	}
	else{
		startGame(board);
	}
	return 0;
}

void startGame(char board[SIZE][SIZE]){
	displayBoard(board);
	int condition = ONGOING;
	bool turn = RED_TURN;
	cout << "Instructions:\n";
	cout << "Every move is described by a single integer.\nEnter the column where you want to place your piece.\nRed moves first.\n";
	// starting game
	while(condition == ONGOING){
		if(turn == RED_TURN){
			cout << "Red's turn.\n";
		}
		else if(turn == BLACK_TURN){
			cout << "Black's turn.\n";
		}
		cout << "Enter a move and press enter.\n";
		int moveValidity = INVALID_MOVE, col;
		while(moveValidity == INVALID_MOVE){
			cin >> col;
			col--;
			moveValidity = validateMove(board, col);
			if(moveValidity == INVALID_MOVE){
				cout << "Entered move is invalid, try again.\n";
			}
		}

		condition = updateBoard(board, col, turn);
		turn = !turn;
		displayBoard(board);
	}

	if(condition == RED_WIN){
		cout << "Red player won!\n";
	}
	if(condition == BLACK_WIN){
		cout << "Black player won!\n";
	}
	if(condition == DRAW){
		cout << "Draw.\n";
	}
	
	return;
}

void testGame(char board[SIZE][SIZE]){
	testDisplayBoard(board);
	int condition = ONGOING;
	bool turn = RED_TURN;
	// starting game
	while(condition == ONGOING){
		int moveValidity = INVALID_MOVE, col;
		while(moveValidity == INVALID_MOVE){
			cin >> col;
			col--;
			moveValidity = validateMove(board, col);
			if(moveValidity == INVALID_MOVE){
				cout << "Entered move is invalid, try again.\n";
			}
		}

		condition = updateBoard(board, col, turn);
		turn = !turn;
		testDisplayBoard(board);
	}

	if(condition == RED_WIN){
		cout << "Red player won!\n";
	}
	if(condition == BLACK_WIN){
		cout << "Black player won!\n";
	}
	if(condition == DRAW){
		cout << "Draw.\n";
	}
	
	return;
}
void displayBoard(char board[SIZE][SIZE]){
	cout << "              Connect 4            " << endl;
	cout << "   -------------------------------" << endl;


	for (int r = 0; r < 8; ++r)
	{
		cout << r + 1 << " ";
		cout << "| ";

		for (int c = 0; c < 8; ++c)
		{
			cout << board[r][c] << " | ";
		}

		cout << endl << "   -------------------------------" << endl;

	}

	cout << "    1   2   3   4   5   6   7   8   " << endl << endl;
}

void testDisplayBoard(char board[SIZE][SIZE]){
	for (int r = 0; r < 8; ++r)
	{
		for (int c = 0; c < 8; ++c)
		{
			cout << board[r][c];
		}
		cout << '\n';
	}
}
