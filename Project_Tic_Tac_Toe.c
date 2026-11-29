
#include <stdio.h>

// Function to display the game board
void displayBoard(char board[3][3])
{
    printf("\n");
    printf(" %c | %c | %c \n", board[0][0], board[0][1], board[0][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[1][0], board[1][1], board[1][2]);
    printf("---|---|---\n");
    printf(" %c | %c | %c \n", board[2][0], board[2][1], board[2][2]);
    printf("\n");
}

// Function to check the winner
int checkWinner(char board[3][3])
{
    int i;

    // Check rows and columns
    for (i = 0; i < 3; i++)
    {
        if (board[i][0] == board[i][1] &&
            board[i][1] == board[i][2])
            return 1;

        if (board[0][i] == board[1][i] &&
            board[1][i] == board[2][i])
            return 1;
    }

    // Check diagonals
    if (board[0][0] == board[1][1] &&
        board[1][1] == board[2][2])
        return 1;

    if (board[0][2] == board[1][1] &&
        board[1][1] == board[2][0])
        return 1;

    return 0;
}

int main()
{
    char board[3][3] = {
        {'1', '2', '3'},
        {'4', '5', '6'},
        {'7', '8', '9'}
    };

    int position;
    int row, col;
    int player = 1;
    int moves = 0;
    int winner = 0;

    char mark;

    printf("================================\n");
    printf("       TIC TAC TOE GAME\n");
    printf("================================\n");

    printf("Player 1: X\n");
    printf("Player 2: O\n");

    while (moves < 9 && winner == 0)
    {
        displayBoard(board);

        mark = (player == 1) ? 'X' : 'O';

        printf("Player %d (%c), enter position (1-9): ",
               player, mark);

        // Input validation
        if (scanf("%d", &position) != 1)
        {
            printf("Invalid input! Enter a number.\n");

            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF)
            {
                // Clear invalid input
            }

            continue;
        }

        // Clear extra input
        int ch;
        while ((ch = getchar()) != '\n' && ch != EOF)
        {
            // Clear input buffer
        }

        // Check position
        if (position < 1 || position > 9)
        {
            printf("Please enter a position from 1 to 9.\n");
            continue;
        }

        // Convert position into row and column
        row = (position - 1) / 3;
        col = (position - 1) % 3;

        // Check if position is already occupied
        if (board[row][col] == 'X' ||
            board[row][col] == 'O')
        {
            printf("Position already occupied! Try again.\n");
            continue;
        }

        // Place player's mark
        board[row][col] = mark;
        moves++;

        // Check winner
        winner = checkWinner(board);

        // Switch player
        if (winner == 0)
        {
            player = (player == 1) ? 2 : 1;
        }
    }

    displayBoard(board);

    if (winner == 1)
    {
        printf("Congratulations! Player %d (%c) wins!\n",
               player, mark);
    }
    else
    {
        printf("Game Draw!\n");
    }

    printf("Thanks for playing!\n");

    return 0;
}
