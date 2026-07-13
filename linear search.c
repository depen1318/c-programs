#include<stdio.h>
int main()
{
    int arr[100],n,item,i,found=0;
    printf("enter number of element:");
    scanf("%d",&n);
    printf("enter array elements:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter item to search:");
    scanf("%d",&item);
    for(i=0;i<n;i++)
    {

        if(arr[i]==item)
        {
            found=1;
            break;
        }
    }
    if(found==1)
    {
        printf("item found at position %d",i+1);

    }
    else
    {
        printf("item not found");
    }
    return 0;
}
