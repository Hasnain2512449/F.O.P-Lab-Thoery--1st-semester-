#include <stdio.h>
int main()
{
    char names[50][50];
    int total = 0;
    int choice;
     int id;

    while (1)
    {
        printf("1. ADD Student \n");
        printf("2. Show all Students \n");
        printf("3. Search by ID\n");
        printf("4. Exit\n");
        printf("Entre choice : ");
        scanf("%d", &choice);

        switch (choice)
        {
        case 1:
            printf("Entre Name : ");
            scanf("%s", names[total]);
            total++;
            break;

        case 2:
            printf("Entre Name : ");
            for (int i = 0; i < total; i++)
            {
                printf("%d.&s\n", i + 1, names[i]);
            }
            break;

        case 3:
           
            printf("Entre ID to Search : ");
            scanf("%d", &id);

            if (id >= 1 && id <= total)
            {
                printf("Student Name = %s\n, names[id]");
            }
            else
            {
                printf("Invalid ID!\n");
            }
            break;

        case 4:
            printf("Exiting program ----");
           

        default:
            break;
        }
    }

    return 0;
}