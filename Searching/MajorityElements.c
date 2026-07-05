#include <stdio.h>

int main()
{
    int arr[] = {2,12};
    //int arr[] = {7};
    //int arr[] = {1, 1, 2, 1, 5, 1};
    int n = sizeof(arr) / sizeof(arr[0]);
    // printf("%d\n",n);
    int candidate = arr[0];
    int count = 1;
    for (int i = 1; i < n; i++)
    {
        if (arr[i] == candidate)
        {
            count++;
        }
        else
        {
            count--;
        }
        if (count == 0)
        {
            candidate = arr[i];
            count = 1;
        }
    }
    // Step 2: Verify the candidate
    count = 0;

    for (int i = 0; i < n; i++)
    {
        if (arr[i] == candidate)
        {
            count++;
        }
    }

    if (count > n / 2)
    {
        printf("Majority element is %d\n", candidate);
    }
    else
    {
        printf("No Majority elements\n");
        
    }


    return 0;
}