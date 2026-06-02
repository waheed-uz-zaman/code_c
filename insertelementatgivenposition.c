#include<stdio.h>
int main()
{
int a[10],pos,val,i;
for(i=0;i<9;i++)
{
    printf("\n enter number");
    scanf("%d",&a[i]);
}
printf("enter position to insert");
scanf("%d",&pos);
printf("Enetr value to insert");
scanf("%d",&val);
for(i=8;i>=pos-1;i--)
a[i+1] = a[i];
a[pos-1] = val;
printf("updated array is ");
for(i=0;i<10;i++){
        printf("\n%d",a[i]);
}
return 0;

}