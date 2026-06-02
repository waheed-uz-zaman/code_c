#include<stdio.h>
int main()
{
    int a[3][3],i,j,z=0,nz=0;
printf("enter elements");
for(i=0;i<3;i++)
for(j=0;j<3;j++)
scanf("%d",&a[i][j]);



for(i=0;i<3;i++)
    for(j=0;j<3;j++){
        if(a[i][j]==0) z++;
        else nz++;
    }
if(z>nz){
    printf("\n sparse matrix");
    int s[nz][3],k=0;

    for(i=0;i<3;i++)
        for(j=0;j<3;j++)
            if(a[i][j]!=0)
                {
                    s[k][0]=i;
                    s[k][1]=j;
                    s[k][2]=a[i][j];
                    k++;

                }
        printf(" row column value");
        for(i=0;i<nz;i++) 
        printf(" %d %d %d\n",s[i][0],s[i][1],s[i][2]);
            }       
else
    printf("not sparse matrix");

return 0;
}