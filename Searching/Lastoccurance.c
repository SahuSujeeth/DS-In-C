#include <stdio.h>
int lastOccurance(int arr[], int n, int x)
{
    int low = 0;
    int high = n - 1;
    while (low <= high)
    {
        int mid = ((low + high) / 2);
        if (arr[mid] > x)
        {
            high = mid - 1;
        }
        else if (arr[mid] < x)
        {
            low = mid + 1;
        }
        else
        {
            if (mid == n-1 || arr[mid + 1] != arr[mid])
            {
                return mid;
            }
            else
            {
                low = mid + 1;
            }
        }
    }
    return -1;
}

int main()
{
    int x = 10;
    int arr[] = {5, 10, 10, 10, 10, 20, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    // printf("%d\n",n);

    int answer = lastOccurance(arr, n, x);
    if (answer > 0)
    {
        printf("%d element present in the array at the index of the %d\n", x, answer);
    }
    else
    {
        printf("%d element is not present in the array \n", x);
    }

    return 0;
}