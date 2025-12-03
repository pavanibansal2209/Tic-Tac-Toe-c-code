/* tic_tac_toe_basic.c — simple 2-player Tic-Tac-Toe in basic C */
#include <stdio.h>

/* Print the 3x3 board */
void printBoard(char b[])
{
    printf("\n");
    printf(" %c | %c | %c \n", b[0], b[1], b[2]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n", b[3], b[4], b[5]);
    printf("---+---+---\n");
    printf(" %c | %c | %c \n\n", b[6], b[7], b[8]);
}

/* Return 1 if player p ('X' or 'O') has any winning line, else 0 */
int checkWin(char b[], char p)
{
    /* Rows */
    if (b[0] == p && b[1] == p && b[2] == p)
        return 1;
    if (b[3] == p && b[4] == p && b[5] == p)
        return 1;
    if (b[6] == p && b[7] == p && b[8] == p)
        return 1;
    /* Columns */
    if (b[0] == p && b[3] == p && b[6] == p)
        return 1;
    if (b[1] == p && b[4] == p && b[7] == p)
        return 1;
    if (b[2] == p && b[5] == p && b[8] == p)
        return 1;
    /* Diagonals */
    if (b[0] == p && b[4] == p && b[8] == p)
        return 1;
    if (b[2] == p && b[4] == p && b[6] == p)
        return 1;

    return 0;
}

int main(void)
{
    char board[9] = {'1', '2', '3', '4', '5', '6', '7', '8', '9'};
    char player = 'X';
    int move;
    int turns = 0; /* counts filled cells */

    printf("Tic-Tac-Toe (2 players)\n");
    printf("Choose a cell number 1-9 and press Enter.\n");
    printBoard(board);

    while (1)
    {
        printf("Player %c, enter cell (1-9): ", player);

        if (scanf("%d", &move) != 1)
        {
            /* clear bad input */
            int c;
            while ((c = getchar()) != '\n' && c != EOF)
            {
            }
            printf("Invalid input. Try again.\n");
            continue;
        }

        if (move < 1 || move > 9)
        {
            printf("Please pick a number between 1 and 9.\n");
            continue;
        }

        if (board[move - 1] == 'X' || board[move - 1] == 'O')
        {
            printf("That cell is taken. Choose another.\n");
            continue;
        }

        board[move - 1] = player; /* place the mark */
        turns++;
        printBoard(board);

        if (checkWin(board, player))
        {
            printf("Player %c wins!\n", player);
            break;
        }

        if (turns == 9)
        { /* all cells filled */
            printf("It's a draw.\n");
            break;
        }

        /* switch player */
        if (player == 'X')
            player = 'O';
        else
            player = 'X';
    }

    return 0;
}