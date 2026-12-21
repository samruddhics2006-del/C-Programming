#include<stdio.h>
int i,n,j;
float a[100];
float temp;
void main()
{  
    printf("Enter no.of employee=");
    scanf("%d",&n);
    printf("\nEnter the Salaries of each employee:-");
    for(i=0;i<n;i++)
    {
        printf("\nEmployee %d=",i+1);
        scanf("%f",&a[i]);
    }
   for(i=0;i<n-1;i++)
   {
       for(j=0;j<n-1;j++)
       {
           if(a[j]>a[j+1])
           {
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
       }
   }
   printf("\nSalaries in ascending order:");
   for(i=0;i<n;i++)
   {
       printf("\n%f",a[i]);
   }
   for(i=0;i<n-1;i++)
   {
       for(j=0;j<n-i-1;j++)
       {
           if(a[j]<a[j+1])
           {
               temp=a[j];
               a[j]=a[j+1];
               a[j+1]=temp;
           }
       }
   }
   
    printf("\nSalaries in descending order:");
   for(i=0;i<n;i++)
   {
       printf("\n%f",a[i]);
   }
}
