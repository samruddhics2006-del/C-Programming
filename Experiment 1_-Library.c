
#include<stdio.h>
#include<string.h>
int i,j,choice,n,borrow[100],sum,avg,min,max,z,k=0,maxfreq=1,freq=1;
char book[100][30],mode[30];
void main()
{
    printf("\nEnter number of library members:-");
    scanf("%d",&n);
    printf("Enter borrow count:");
    for(i=0;i<n;i++)
    {
        scanf("%d",&borrow[i]);
    }
do
{
    printf("\nWelcome to library");
    printf("\n1=Avg no of borrowed book");
    printf("\n2=Highest & lowest borrowed books");
    printf("\n3=No of book borrowe books");
    printf("\n4=Frequently borrowed book");
    printf("\n5=Exit");
    printf("\nEnter Choice:-");
    scanf("%d",&choice);
    switch(choice)
    {
        case 1:printf("\nIt is Case 1");
        sum=0;
        for(i=0;i<n;i++)
        {
            sum=sum+borrow[i];
        }
        printf("\nsum=%d",sum);
        avg=sum/n;
        printf("\nAvg no of borrow count=%d",avg);
        break;
        case 2:printf("\nIt is Case 2");
        max=borrow[0];
        for(i=0;i<n;i++)
        {
            if(max<borrow[i])
            {
                max=borrow[i];
            }
        }
        printf("\nmax=%d",max);
        min=borrow[0];
        for(i=0;i<n;i++)
        {
            if(min>borrow[i])
            {
                min=borrow[i];
            }
        }
        printf("\nmin=%d",min);
        break;
        case 3:printf("\nIt is Case 3");
        z=0;
        for(i=0;i<n;i++)
        {
            if(borrow[i]==0)
            {
                z++;
            }
        }
        printf("\nzero=%d",z);
        break;
        case 4:printf(" It is Case 4");
        for(i=0;i<n;i++)
        {
            printf("\nMember %d",i+1);
            for(j=0;j<borrow[i];j++)
            {
                printf("\nBook %d",j+1);
                scanf("%s",book[k]);
                k++;
            }
        }
        strcpy(mode,book[0]);
        for(i=0;i<k+1;i++)
        {
            for(j=i+1;j<sum;j++)
            {
                freq=1;
                if(strcmp(book[i], book[j]) == 0)
                {
                    freq++;
                }
            }
            if(freq>maxfreq)
            {
                maxfreq=freq;
                strcpy(mode,book[i]);
            }
        }
            printf("\nMost Frequently borrowed book %s",mode);
            printf("\nMax frequency %d",maxfreq);
            break;
        
    }
}while(choice!=5);
printf("\nInvalid Choice");
}