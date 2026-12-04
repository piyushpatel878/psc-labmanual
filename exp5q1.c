//exp-5 q1 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int n,i,sum=0;
    float average=0;
    
    printf("Enter size of array");
    scanf("%d",&n);
    
    int num[n];
    
    for(i=0;i<n;i++)
    {
    printf("Enter num[%d] element",i+1);
    scanf("%d",&num[i]);
    sum+=num[i];
    }
    
    average=(1.0*sum)/n;
    
    printf("sum=%d",sum);
    printf("average=%f",average);
    
    return 0;
}