#include <stdio.h>
int firstOccurance(int arr[], int n, int x)
{
    int low = 0;
    int high = n - 1;
    while (low <= high)
    {
        int mid = (low + high) / 2;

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
            if (mid == 0 || arr[mid - 1] != arr[mid])
            {
                return mid;
            }
            else
            {
                high = mid - 1;
            }
        }
    }
    return -1;
}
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
int countOccurance(int arr[], int n, int x)
{
    int first = firstOccurance(arr, n, x);
    if (first == -1)
    {
        return 0;
    }
    else
    {
         return (lastOccurance(arr, n, x) - first + 1);
    }
}

int main()
{
    // int N;
    // scanf("%d", &N);
    int x = 10;
    int arr[] = {5, 10, 10,10,10,10,10 ,20, 20};
    int n = sizeof(arr) / sizeof(arr[0]);
    int answer = countOccurance(arr, n, x);
    printf("Count is the %d\n", answer);

    return 0;
}
// Remainder when we searching the first occurance in the element in the array we have to search the element towards the left after finding x.
// Remainder when we searching the last occurance in the element in the array we have to search the element towards the rifht after finding the x.