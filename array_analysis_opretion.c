// Array Analysis Program--
#include <stdio.h>
int main()
{
    int arr[1000], n, i, max, min, sum = 0;
    int rev = 0, odd = 0, even = 0;
    printf("Enter size of array:");
    scanf("%d", &n);
    for (i = 0; i < n; i++)
    {
        printf("Enter an array element: %d: ", i + 1);
        scanf("%d", &arr[i]);
        sum = sum + arr[i];
    }
    printf("\nArray Element :");
    for (i = 0; i < n; i++)
    {

        printf(" %d", arr[i]);
    }
    printf("\n \nSum of array: %d\n", sum);
    float avg = (float)sum / n;
    printf("Avrage: %.2f", avg);

    printf("\nReversed array:");
    for (i = n - 1; i >= 0; i--)
    {
        printf(" %d", arr[i]);
    }
    max = arr[0];
    min = arr[0];
    for (i = 0; i < n; i++)
    {
        if (arr[i] > max)
        {
            max = arr[i];
        }
        if (arr[i] < min)
        {
            min = arr[i];
        }
        if (arr[i] % 2 == 0)
        {
            even++;
        }
        else
        {
            odd++;
        }
    }
    printf("\nLargest Element: %d", max);
    printf("\nSmallest Element: %d", min);
    printf("\nNum. of Even term: %d", even);
    printf("\nNum. of Odd term: %d", odd);
    return 0;
}
