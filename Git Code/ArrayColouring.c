#include<stdio.h>
int main()
{
    int t;
    scanf("%d", &t);
    while(t--){
        int n;
        scanf("%d", &n);
        int arr[n];
        int count = 0;
        for(int i=0;i<n;i++){
            scanf("%d", &arr[i]);
            count+=arr[i];// count = count + arr[i]
           
        }
        if(count%2==1){
            printf("NO\n");
            
        }
        else 
        {
            printf("YES\n");
        }
        
    }
    return 0;
}