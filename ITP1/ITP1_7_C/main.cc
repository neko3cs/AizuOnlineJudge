#include <iostream>
using namespace std;

int main(int argc, char *argv[])
{
    int table[101][101] = {0};
    int row, col;

    cin >> row >> col;
    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cin >> table[i][j];
            table[i][col] += table[i][j];
            table[row][j] += table[i][j];
        }
        table[row][col] += table[i][col];
    }

    for (int i = 0; i < row + 1; i++)
    {
        for (int j = 0; j < col; j++)
        {
            cout << table[i][j] << " ";
        }
        cout << table[i][col] << endl;
    }

    return 0;
}
