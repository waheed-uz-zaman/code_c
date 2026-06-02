/*#include<stdio.h>//find the frequency of a number
int main()
{
int a[10],i,key,count=0;
for(i=0;i<10;i++)
{
    printf("enter number ");
    scanf("%d",&a[i]);
}
printf("enter number to find frequency");
scanf("%d",&key);
for(i=0;i<10;i++)
if(a[i]==key)
count ++;
printf("frequency of number is %d=%d",key,count);
return 0;
}*/
#include <stdio.h>
int main()
{
int a[10],i,key,count=0;
for(i=0;i<10;i++)
{
    printf("enter elements ");
    scanf("%d", &a[i]);
}    
printf("enter number to find frequency");
scanf("%d",&key);
for(i=0;i<10;i++)
if(a[i]==key)
{
    count ++;
}
printf("%d = %d ",key ,count);
return 0;
}

