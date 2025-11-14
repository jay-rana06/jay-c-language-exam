#include<stdio.h>
int main()
{
    int size;

    printf("enter size of array :");
    scanf("%d",&size);

    int arr[size];
    int *ptr = arr;

    printf("enter element :,size");
    for(int i = 0; i < size; i++)
    {
        scanf("%d",(ptr + i))
    }

    printf("squre of element");
    for(int i = 0; i < size; i++)
    {
        int squre = ((ptr + i))* *((ptr + i))
        printf("%d",squre);
    }

    printf("\n");


    return 0;
}