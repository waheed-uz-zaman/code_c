#include<stdio.h>
int main()
{
int a[10],i,max;
for(i=0;i<10;i++)
    printf("\n enter number");
    scanf("%d",&a[i]);

printf("\n the array is");
for(i=0;i<10;i++)
printf("\n %d",a[i]);


max = a[0];
for (i=0;i<10;i++){
    if(a[i]>max)
    max = a[i];
}
printf("\n max value is %d",max);
return 0;
}