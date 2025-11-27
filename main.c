#include <stdio.h>
#include <stdlib.h>

int main()
{
    int n;
    printf("How many numbers: ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter %d number: ",n);
    for(int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    printf("Strong numbers are: ");
    for(int i=0;i<n;i++){
    int num=arr[i];
    int sum=0;
    int temp=num;
    while(temp>0){
        int digit=temp%10;
        int fact=1;
        for(int j=1;j<=digit;j++){
            fact*=j;
        }
        sum+=fact;
        temp/=10;
    }
    if (sum==num)
        printf("%d",num);
    }
    return 0;
}
