#define SIZE 8
int validateMove(char board[SIZE][SIZE], int col) {
    if (col > SIZE-1 || col < 0)
        return 0;
    if (board[0][col] == 'B' || board[0][col] == 'R') {
        return 0;
    } else {
        return 1;
    }
}

int updateBoard(char board[SIZE][SIZE], int col, bool turn) {
    if (turn) { // Red's turn
        for (int i = SIZE-1; i >= 0; i--) {
            if (board[i][col] == ' ') {
                board[i][col] = 'R';
                break;
            }
        }
    } else { // Black's turn
        for (int i = SIZE-1; i >= 0; i--) {
            if (board[i][col] == ' ') {
                board[i][col] = 'B';
                break;
            }
        }
    }

    bool draw = false;
    bool spaceThere = true;
    for (int i = 1; i <= SIZE; i++) {
        for (int j = 1; j <= SIZE; j++) {
            if (board[i][j] == 'R' && board[i][j+1] == 'R' && board[i][j+2] == 'R' && board[i][j+3] == 'R') {
                return -1;
            } else if (board[i][j] == 'R' && board[i+1][j] == 'R' && board[i+2][j] == 'R' && board[i+3][j] == 'R') {
                return -1;
            } else if (board[i][j] == 'R' && board[i+1][j+1] == 'R' && board[i+2][j+2] == 'R' && board[i+3][j+3] == 'R') {
                return -1;
            } else if (board[i][j] == 'R' && board[i+1][j-1] == 'R' && board[i+2][j-2] == 'R' && board[i+3][j-3] == 'R') {
                return -1;
            } else if (board[i][j] == 'B' && board[i][j+1] == 'B' && board[i][j+2] == 'B' && board[i][j+3] == 'B') {
                return 1;
            } else if (board[i][j] == 'B' && board[i+1][j] == 'B' && board[i+2][j] == 'B' && board[i+3][j] == 'B') {
                return 1;
            } else if (board[i][j] == 'B' && board[i+1][j+1] == 'B' && board[i+2][j+2] == 'B' && board[i+3][j+3] == 'B') {
                return 1;
            } else if (board[i][j] == 'B' && board[i+1][j-1] == 'B' && board[i+2][j-2] == 'B' && board[i+3][j-3] == 'B') {
                return 1;
            }
            if (board[i][j] == ' ')
                spaceThere = true;
        }
    } //checking has been done now
    if (spaceThere) {
        return 0; //ongoing
    } else {
        return 2; //draw
    }
}
