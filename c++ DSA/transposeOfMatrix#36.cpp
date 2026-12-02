
#include <iostream>

using namespace std;

// int TransposeOfMatrix(int matrix[][3], int row, int columns)
// {

//     int rowCount = 0,
//         columnsCount = 0;

//     for (int i = 0; i < row; i++)
//     {
//         for (int j = i; j < columns; j++)
//         {
//             swap(matrix[rowCount][j], matrix[j][columnsCount]);
//         }

//         rowCount++;
//         columnsCount++;
//     }

//     return matrix[3][3];
// }

int main()
{
    int row = 3, columns = 3;
    int matrix[3][3] =
        {
            2, 4, 6,
            8, 3, 5,
            7, 9, 1
        };


    int rowCount = 0;

    int columnsCount = 0;

    for (int i = 0; i < row; i++)
    {
        for (int j = i; j < columns; j++)
        {

            swap(matrix[rowCount][j], matrix[j][columnsCount]);
        }

        rowCount++;
        columnsCount++;
    }

    for (int i = 0; i < row; i++)
    {
        for (int j = 0; j < columns; j++)
        {
            cout << matrix[i][j];
        }
        cout << endl;
    }

    return 0;
}