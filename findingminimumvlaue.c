#include<stdio.h>
int main()
{
int a[10],i,min;
for(i=0;i<10;i++){
    printf("\n enter number");
    scanf("%d",&a[i]);
}
printf("\n the array is");
for(i=0;i<10;i++)
printf("%d",a[i]);

min = a[0];
for(i=0;i<10;i++)
if(a[i]<min){
    min = a[i];
}
printf("\n minimum element is %d",min);
return 0;
}
