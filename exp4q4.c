//exp-4 q4 name-piyush patel rollno-113
#include<stdio.h>
int main()
{
    int blanks=0,tabs=0,newline=0;
    int ch;
    
    while((ch=getchar())!=EOF)
    {
   
    if(ch==' ')
    blanks++;
    
    else if(ch=='\t')
    tabs++;
    
    else if(ch=='\n')
    newline++;
      
    }
    
    printf("blanks =%d\n",blanks);
    printf("tabs = %d\n",tabs);
    printf("newline=%d",newline);
    
    return 0;
}