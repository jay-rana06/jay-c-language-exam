#include <stdio.h>

int main() 
{
    int n, i;
    
    printf("Enter the number : ");
    scanf("%d", &n);

    int arr[n];

    printf("Enter elements:");
    for(i = 0; i<n; i++) 
    {
        scanf("%d", &arr[i]);
    }

    int largest = arr[0];

    for(i = 1; i<n; i++)
    {
        if(arr[i] > largest)
        {
            largest = arr[i];
        }
    }

    printf("The largest element is:");

    return 0;
}
