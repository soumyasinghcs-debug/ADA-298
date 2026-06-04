#include <stdio.h>

int board[20], n;

int isSafe(int row, int col)
{
    for (int i = 1; i < row; i++)
    {
        if (board[i] == col ||
            abs(board[i] - col) == abs(i - row))
            return 0;
    }
    return 1;
}

void printSolution()
{
    static int count = 1;

    printf("\nSolution %d:\n", count++);

    for (int i = 1; i <= n; i++)
    {
        for (int j = 1; j <= n; j++)
        {
            if (board[i] == j)
                printf("Q ");
            else
                printf(". ");
        }
        printf("\n");
    }
}

void solve(int row)
{
    for (int col = 1; col <= n; col++)
    {
        if (isSafe(row, col))
        {
            board[row] = col;

            if (row == n)
                printSolution();
            else
                solve(row + 1);
        }
    }
}

int main()
{
    printf("Enter number of queens: ");
    scanf("%d", &n);

    solve(1);

    return 0;
}
