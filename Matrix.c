
#include <stdio.h>

int main()
{
    int arr[10][10], trans[10][10];
    int r, c, i, j;

    printf("Enter rows: ");
    scanf("%d", &r);

    printf("Enter columns: ");
    scanf("%d", &c);

    printf("Enter matrix:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            scanf("%d", &arr[i][j]);
        }
    }

    
    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            trans[j][i] = arr[i][j];
        }
    }

   
    printf("Addition of Matrix and Transpose:\n");

    for(i = 0; i < r; i++)
    {
        for(j = 0; j < c; j++)
        {
            printf("%d ", arr[i][j] + trans[i][j]);
        }
        printf("\n");
    }

    return 0;
}
