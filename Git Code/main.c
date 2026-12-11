#include <stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--)
    {
        int n,i;
        scanf("%d", &n);
        int arr[n];
        int count=0;
        for ( i=0;i<n;i++)
        {
            scanf("%d", &arr[i]);
            if (arr[i]%2==1)
            {
                count++;
            }
        }
        if (count%2==0)
        {
            printf("YES\n");
        }
        else
        {
            printf("NO\n");
        }
    }
}
