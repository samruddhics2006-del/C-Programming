

#include <stdio.h>

int main()
{
    int i, n, j, temp, key, mid, low, high;
    int found = 0, choice;
    int a[100];

    printf("\nTotal no. of Customers:- ");
    scanf("%d", &n);

    printf("\nEnter Customer IDs:-");
    for(i = 0; i < n; i++)
    {
        printf("\nCustomer %d = ", i + 1);
        scanf("%d", &a[i]);
    }

    do
    {
        printf("\n\nChoose Searching Type");
        printf("\n1. Linear Search");
        printf("\n2. Binary Search");
        printf("\n3. Exit");
        printf("\nENTER CHOICE:- ");
        scanf("%d", &choice);

        switch(choice)
        {
            /* LINEAR SEARCH */
            case 1:
                printf("\nIt's LINEAR SEARCH");

                printf("\nEnter element which you want to search: ");
                scanf("%d", &key);

                found = 0;

                for(i = 0; i < n; i++)
                {
                    if(key == a[i])
                    {
                        found = 1;
                        printf("\nElement is found: %d", a[i]);
                        printf("\nPosition of element: %d", i + 1);
                        break;
                    }
                }

                if(found == 0)
                {
                    printf("\nElement not found");
                }

                break;


            /* BINARY SEARCH */
            case 2:
                printf("\nIt's BINARY SEARCH");

                /* Sorting the array */
                for(i = 0; i < n - 1; i++)
                {
                    for(j = i + 1; j < n; j++)
                    {
                        if(a[j] < a[i])
                        {
                            temp = a[i];
                            a[i] = a[j];
                            a[j] = temp;
                        }
                    }

                    printf("\nPass %d completed", i + 1);
                }

                /* Display sorted array */
                printf("\n\nSorted Customer IDs:");

                for(i = 0; i < n; i++)
                {
                    printf("\nID = %d", a[i]);
                }

                /* Binary Search */
                printf("\n\nEnter Search Element: ");
                scanf("%d", &key);

                low = 0;
                high = n - 1;
                found = 0;

                while(low <= high)
                {
                    mid = (low + high) / 2;

                    if(key == a[mid])
                    {
                        found = 1;

                        printf("\nElement %d found at position %d",
                               a[mid], mid + 1);
                        break;
                    }
                    else if(key < a[mid])
                    {
                        high = mid - 1;
                    }
                    else
                    {
                        low = mid + 1;
                    }
                }

                if(found == 0)
                {
                    printf("\nElement not found");
                }

                break;


            /* EXIT */
            case 3:
                printf("\nIt's the end of program");
                break;


            /* INVALID CHOICE */
            default:
                printf("\nInvalid choice");
        }

    } while(choice != 3);

    return 0;
}