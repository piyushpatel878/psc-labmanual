//exp-5 q2 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int a[3][3],b[3][3],c[3][3]={};
    int j,i,k;
    
    printf("Enter elements of first array in Row wise function\n");
   
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
    printf("enter a[%d][%d] element",i,j);
    scanf("%d",&a[i][j]);
    }
    }
    
    printf("Enter elements of second array in Row wise function\n");
   
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
    printf("enter b[%d][%d] element",i,j);
    scanf("%d",&b[i][j]);
    }
    }
    
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
    for(k=0;k<3;k++)
    {
    c[i][j]+=a[i][k]*b[k][j];
    }
    }
    }
    
    printf("----Matrix multiplication----\n");
    
    for(i=0;i<3;i++)
    {
    for(j=0;j<3;j++)
    {
    printf("%3d", c[i][j]);
    }
    printf("\n");
    }
    
    return 0;
}