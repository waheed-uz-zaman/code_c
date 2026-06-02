#include<stdio.h>//linear search prgm
int main()
{
int a[5]={10,20,30,40,50};
int key,found=0,i;

printf("enter element to be found ");
scanf("%d",&key);

for(i=0;i<5;i++){
if(a[i]==key)
{
    printf("element found at index %d",i);
    found=1;
    break;
}
}
if(found==0){
    printf("\n not found");
}

return 0;
}



