#include <stdio.h>

int main(void)
{
    int matrix[3][3];
    int *matrix_ptr = &matrix[0][0];
    int row, col, index;

    // 9個の整数をポインタを使って読み込む
    for (index = 0; index < 9; index++)
    {
        scanf("%d", matrix_ptr + index);
    }

    // 行と列を入れ替えて転置行列を表示する
    for (row = 0; row < 3; row++)
    {
        for (col = 0; col < 3; col++)
        {
            printf("%d", *(matrix_ptr + col * 3 + row));

            if (col < 2)
            {
                printf(" ");
            }
        }

        printf("\n");
    }

    return 0;
}