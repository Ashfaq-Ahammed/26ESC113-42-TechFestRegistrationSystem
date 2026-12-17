
#include <stdio.h>
#include <string.h>

struct Registration
{
    int sno;
    char name[50];
    char event[50];
};

int main()
{
    struct Registration r[100];
    int choice, count = 0, i, j, search, found;
    int eventCount, alreadyShown;

    while (1)
    {
        /* Display the main menu */
        printf("\n--- TECH FEST REGISTRATION SYSTEM ---\n");
        printf("1. Register Participant\n");
        printf("2. View All Registrations\n");
        printf("3. Search Registration by S.No.\n");
        printf("4. Exit\n");

        printf("\nEnter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1:
                if (count >= 100)
                {
                    printf("Registration limit reached!\n");
                }
                else
                {
                    r[count].sno = count + 1;

                    /* Read participant name and event name separately */
                    printf("Enter participant name: ");
                    scanf(" %[^\n]", r[count].name);

                    printf("Enter event name: ");
                    scanf(" %[^\n]", r[count].event);

                    printf("\nRegistration Successful!\n");
                    printf("Serial Number: %d\n", r[count].sno);

                    count++;
                }
                break;

            case 2:
                if (count == 0)
                {
                    printf("\nNo Registrations Available!\n");
                }
                else
                {
                    printf("\n--- ALL REGISTRATIONS ---\n");

                    for (i = 0; i < count; i++)
                    {
                        printf("\nS.No.: %d", r[i].sno);
                        printf("\nName : %s", r[i].name);
                        printf("\nEvent: %s\n", r[i].event);
                    }

                    /* Display the number of participants in each event */
                    printf("\n--- PARTICIPANTS PER EVENT ---\n");

                    for (i = 0; i < count; i++)
                    {
                        alreadyShown = 0;

                        for (j = 0; j < i; j++)
                        {
                            if (strcmp(r[i].event, r[j].event) == 0)
                            {
                                alreadyShown = 1;
                                break;
                            }
                        }

                        if (alreadyShown == 0)
                        {
                            eventCount = 0;

                            for (j = 0; j < count; j++)
                            {
                                if (strcmp(r[i].event, r[j].event) == 0)
                                {
                                    eventCount++;
                                }
                            }

                            printf("%s: %d participant(s)\n",
                                   r[i].event, eventCount);
                        }
                    }
                }
                break;

            case 3:
                printf("\nEnter S.No. to search: ");
                scanf("%d", &search);

                found = 0;

                for (i = 0; i < count; i++)
                {
                    if (r[i].sno == search)
                    {
                        printf("\nRegistration Found!\n");
                        printf("S.No.: %d\n", r[i].sno);
                        printf("Name : %s\n", r[i].name);
                        printf("Event: %s\n", r[i].event);

                        found = 1;
                        break;
                    }
                }

                if (found == 0)
                {
                    printf("\nRegistration Not Found!\n");
                }
                break;

            case 4:
                printf("\nThank You!\n");
                return 0;

            default:
                printf("\nInvalid Choice! Try Again.\n");
        }
    }

    return 0;
}
