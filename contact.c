#include <stdio.h>
#include <stdlib.h>
#include <string.h>             //Header files
#include "contact.h"            //Files in current directory
#include "file.h"

void listContacts(AddressBook *addressBook)     //Function for listing the contact
{

    printf("________________________________________________________________________________________________________________________________________________________________\n");
    printf("Name\t\t\tPhone Number\t\tEmail\n");
    printf("________________________________________________________________________________________________________________________________________________________________\n");
    printf("\n");
    for(int i=0;i < addressBook->contactCount; i++)         //Loop for printing all the contacts
    {
        printf("%s\t\t%s\t\t%s\n", addressBook->contacts[i].name,addressBook->contacts[i].phone,addressBook->contacts[i].email);
    }
    printf("________________________________________________________________________________________________________________________________________________________________\n");
    
}

void initialize(AddressBook *addressBook)           //Function for initialising
{       
    addressBook->contactCount = 0;
    loadContactsFromFile(addressBook);              //Calling this function for loading the contacts from file
}

void saveAndExit(AddressBook *addressBook) {
    saveContactsToFile(addressBook); // Save contacts to file
    exit(EXIT_SUCCESS); // Exit the program
}


void createContact(AddressBook *addressBook)        //Function for creating a brand new contact
{

    char str1[100], str2[100], str3[100];
    int ret;

    printf("Enter the name: ");
    scanf(" %[^\n]", str1);
    strcpy(addressBook->contacts[addressBook->contactCount].name, str1);

   do
    {
        printf("Enter phone number: ");
        scanf("%s", str2);
        if(ret = validatePhone(addressBook, str2))      //Calling the function to validate the phone number 
        {
            strcpy(addressBook->contacts[addressBook->contactCount].phone, str2);
        }
    }while(ret == 0);                               //Looping till user gives phone number of correct format

    do
    {
        printf("Enter email: ");
        scanf("%s", str3);
        if(ret = validateEmail(addressBook, str3))      //Calling the function to validate the email
        {
            strcpy(addressBook->contacts[addressBook->contactCount].email, str3);
        }
    }while(ret == 0);                               //Looping till user gives email of correct format
    printf("Contact updated successfully\n");

    addressBook->contactCount++;
    
}

int searchContact(AddressBook *addressBook)         //Function for searching an existing contact
{

    int option,flag=0,ret;
    char search[100];

    printf("Find the contact using:\n1. Name\n2. Phone\n3. Email\nType the number: ");
    scanf("%d", &option);                          //Asking the user, with what he/she is trying to search

    switch(option)
    {

        case 1:
            printf("Enter the name you want to search: ");
            scanf(" %[^\n]", search);

            for(int i=0; i < addressBook->contactCount;i++)
            {
                if(!(strcasecmp(addressBook->contacts[i].name, search)))    //Checking if the contact is found, then it is displayed
                {
                    printf("Contact found!\n");
                    printf("-----------------------------------------------------------------------\n");
                    printf("\n");
                    printf("%s\t\t%s\t\t%s\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    printf("-----------------------------------------------------------------------\n");
                    flag++;
                    return i;           //index is returned for edit contact function and create contact function
                }

            }
            break;

        case 2:
            
            printf("Enter the phone number you want to search: ");
            scanf(" %s", search);

            for(int i=0; i < addressBook->contactCount;i++)
            {
                if(!(strcmp(addressBook->contacts[i].phone, search)))       //Checking if the contact is found, then it is displayed
                {
                    printf("Contact found!\n");
                    printf("-----------------------------------------------------------------------\n");
                    printf("\n");
                    printf("%s\t\t%s\t\t%s\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    printf("-----------------------------------------------------------------------\n");
                    flag++;
                    return i;           //index is returned for edit contact function and create contact function
                    
                }

            }
            break;

        case 3:
            printf("Enter the email you want to search: ");
            scanf(" %s", search);

            for(int i=0; i < addressBook->contactCount;i++)
            {
                if(!(strcmp(addressBook->contacts[i].email, search)))       //Checking if the contact is found, then it is displayed
                {
                    printf("Contact found!\n");
                    printf("-----------------------------------------------------------------------\n");
                    printf("\n");
                    printf("%s\t\t%s\t\t%s\n", addressBook->contacts[i].name, addressBook->contacts[i].phone, addressBook->contacts[i].email);
                    printf("-----------------------------------------------------------------------\n");
                    flag++;
                    return i;       //index is returned for edit contact function and create contact function
                }

            }
            break;

        default:        //Default given
            printf("Enter valid number");
            break;

    }
    if(!flag)       //If contact is not found, flag is not set, then the if condition will be true
    {
        printf("No such contact\n");
        return -1;
    }
}

void editContact(AddressBook *addressBook, int ind)     //Function for editing a contact
{
    int ret;
	if(ind > 0)
    {
        int option,ret;
        char edit[60];

        while(1)        //Running the loop till the user wishes to end, just in case the user has to edit more than one contact
        {
            printf("What do you want to edit:\n1. Name\n2. Phone\n3. Email\n4. End editing phase\nSelect the number: ");
            scanf("%d", &option);

            switch(option)      //Checking the option user has inputed
            {
                case 1:
                    printf("Enter the new name: ");
                    scanf(" %[^\n]", edit);

                    strcpy(addressBook->contacts[ind].name,edit);       //Editing the name
                    printf("Editing completed  successfully\n");
                    break;

                case 2:
                    do
                    {
                        printf("Enter the new phone number: ");
                        scanf(" %s", edit);

                        if(ret = validatePhone(addressBook, edit))      //Validating the phone number
                        {
                            strcpy(addressBook->contacts[ind].phone,edit);      //Editing phone number
                            printf("Editing completed  successfully\n");
                        }
                    }while(ret == 0);       //Looping till user inputs phone of correct format
                    break;
                case 3:

                    do
                    { 
                    
                        printf("Enter the new email: ");
                        scanf(" %s", edit);
                        if(ret = validateEmail(addressBook, edit))      //Validating the email
                        {
                            strcpy(addressBook->contacts[ind].email,edit);      //Editing email
                            printf("Editing completed  successfully\n");
                        }
                    }while(ret == 0);       //Looping till user inputs email of correct format
                    break;
                case 4:     //Case for ending the editing phase
                    printf("Saving the edits...\n");
                    return;

                default:
                    printf("Enter a valid number\n");
            }

        }

    }
    
}

void deleteContact(AddressBook *addressBook, int index)     //Function for deleting a contact
{
	if(index > 0)
    {
        
        while(index < addressBook->contactCount)        //Removing the contact user selected
        {
            addressBook->contacts[index] = addressBook->contacts[index + 1];
            index++;
        }

        addressBook->contactCount--;
        printf("Contact deleted successfully\n");
    }
   
}

int validatePhone(AddressBook *addressBook, char *phone)        //Function for validating the phone number
{
    int i,num_count = 0,flag = 0;
    if(strlen(phone) == 10)         //Checking if phone number has 10 elements
    {
        for(i=0; i<10;i++)
        {
            if(phone[i] >= 48 && phone[i] <= 57)
                num_count++;
        }
        if(num_count == 10)     //Checking if the 10 elements are numbers only
        {
            for(i=0;i<addressBook->contactCount;i++)
            {
                if(!strcmp(addressBook->contacts[i].phone, phone))      //Checking if the phone number already exists
                {
                    printf("The entered phone number already exists. Try again\n");
                    flag++;
                    return 0;
                }
            }
            if(!flag)       //If all the validations are done and nothing is wrong
                return 1;
        }
        else
        {
            printf("Phone number should contain 'numbers' only\n");
            return 0;
        }
    }
    else
    {
        printf("Enter a valid 10 digit phone number\n");
        return 0;
    }

}

int validateEmail(AddressBook *addressBook, char *email)        //Function for validating email
{

    int i,length = strlen(email);

  
        if(email[0] >= 'a' && email[0] <= 'z' )
        {

            for(i=0;email[i];i++)
            {
                if(email[i] == ' ' || email[i] >= 'A' && email[i] <= 'Z')
                {
                    printf("Email should not contain spaces or capital letters. Try again\n");
                    return 0;
                }
                if(email[i] >= '!' && email[i] <= '-'|| email[i] == '/' || email[i] >= ':' && email[i] <= '?')
                {
                    printf("Email should NOT contain special characters. Try again\n");
                    return 0;
                }


            }
            char *ptr;
            if(ptr = strchr(email, '@'))
            {
                if(ptr[1] == '.')               //ptr[1] = *(ptr + 1);
                {
                    printf("Characters must be present between '@' and '.com'. Try again\n");
                    return 0;
                }
                if(strstr(email, "."))
                {
                    for(int j=0;j<addressBook->contactCount;j++)
                    {
                        if(!strcmp(addressBook->contacts[j].email, email))
                            return 0;
                    }

                    return 1;       //If all are true
                }

            }
            else
            {
                printf("Emails should contain '@'.Try again\n");
                return 0;
            }
        }
        else{
        printf("Emails should only start with lower case letters. Try again\n");
        return 0;
        }
    

}
