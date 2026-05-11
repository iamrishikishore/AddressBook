#include <stdio.h>
#include "file.h"

void saveContactsToFile(AddressBook *addressBook)       //Function for saving the contacts
{

    FILE *fpw;
    if((fpw = fopen("contacts.txt","w")) == NULL)
    {
        printf("not found\n");
        return;
    }

    fprintf(fpw,"%d\n", addressBook->contactCount);

    for(int i = 0;i < addressBook->contactCount;i++)
    {

        fprintf(fpw, "%s,%s,%s\n",addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);

    }
    fclose(fpw);
  
}

void loadContactsFromFile(AddressBook *addressBook)     //Function for loading the contacts
{

    FILE *fp;

    if((fp = fopen("contacts.txt","r")) == NULL)
    {
        printf("File not found\n");
        return;
    }

    fscanf(fp,"%d\n", &addressBook->contactCount);
    printf("Count: %d\n", addressBook->contactCount);

    for(int i = 0; i < addressBook->contactCount; i++)
        fscanf(fp, "%[^,],%[^,],%[^\n]\n", addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    
    fclose(fp);
    
}
