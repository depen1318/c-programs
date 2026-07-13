#include <stdio.h>

int main()
{
    int arr[100],n,item,low,high,mid,i;

    printf("Enter the number of elements: ");
    scanf("%d",&n);

    printf("Enter the elements in sorted order:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }

    printf("Enter the element to search: ");
    scanf("%d",&item);

    low=0;
    high=n-1;

    while(low<=high)
    {
        mid=(low+high)/2;

        if(arr[mid]==item)
        {
            printf("Element found at position %d",mid + 1);
            return 0;
        }
        else if(arr[mid]<item)
        {
            low=mid + 1;
        }
        else
        {
            high=mid-1;
        }
    }

    printf("Element not found");

    return 0;
}
