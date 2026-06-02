#include<stdio.h>
int main()
{
    int a[5]={10,20,30,40,50};
    int key,mid,low=0,high=4;

printf("enter element to be found ");
scanf("%d",&key);

while(low<=high)
{
    mid = (low + high) / 2;
if(a[mid]==key)
{
    printf("elementfound at index %d\n",mid);
    return 0;
}
else if (a[mid]<key)
{
    low = low + 1;
}
else
{
    high = high - 1 ;
}

}

printf("elment not found");
return 0; 
}









