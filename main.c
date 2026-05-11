/*                                          DOCUMENTATION
Name           : RISHI K                                    
Roll Number    : 25005_094
Batch          : 25005B
Date           : 29/05/2025
Project        : ADDRESSBOOK
*/

#include <stdio.h>          //Root directory
#include "contact.h"

int main()
{
    int option;

    AddressBook info;           //Initialising array of structures
    initialize(&info);          //Calling initilise function

    while(1)                    //Running the loop until exiting by the user
    {
        printf("Select any option listed below:\n1. Create contact\n2. Search contact\n3. Edit contact\n4. Delete contact\n5. List contacts\n6. Save and Exit\n");
        if(scanf("%d", &option) != 1)
        {
            printf("Invalid input. Enter a number.\n");
            while (getchar() != '\n');
            continue;
        }

        switch(option)          //Selecting options based on your user's preference
        {

            case 1:
                printf("Creating new contact...\n");
                createContact(&info);                       //Calling create contact function
                break;
            case 2:
                printf("Searching started...\n");
                searchContact(&info);                       //Calling search contact function
                break;
            case 3:
                int index = searchContact(&info);           //Calling both search and edit contact functions for optimisation
                editContact(&info, index);
                break;
            case 4:
                index = searchContact(&info);               //Calling both search and delete contact functions for optimisation
                deleteContact(&info, index);
                break;
            case 5:
                printf("Listing contacts\n");
                listContacts(&info);                        //Calling list contact function
                break;
            case 6:
                printf("Saving and exiting...\n");
                saveContactsToFile(&info);                  //When exiting, the newly added contacts are saved by calling save
                return 0;                                   //contacts to file function
            default:
                printf("Invalid input");                    //Default given
                break;
                


        }
    }

}
