# AddressBook
INTRODUCTION :
  The Contact Management System is a C-based software application designed to efficiently manage a database of personal or professional contacts. This system enables users to perform various operations such as creating, viewing, editing, deleting, and storing contact details in a persistent and structured manner. Built using the C programming language, this project serves as a practical example of how file handling, and modular programming techniques can be used to create a functional and user-friendly console application.
  This project is especially relevant for learners and developers who wish to strengthen their understanding of core C concepts such as file I/O, structure definitions, input validation, and modular code organization using headers and source files.


Objective:
The primary goal of the project is to design and implement a command-line interface (CLI) based system to manage contact details. The system provides the following core functionalities:

Add New Contact

View All Contacts

Search Contacts

Edit Contact

Delete Contact

Persistent Storage of Data


Project Structure:
The project is divided into multiple C source files and header files for maintainability and scalability:

1. main.c
This file serves as the entry point of the program. It contains the main() function,presents the user with a menu-driven interface It includes options to access all the core features like adding, viewing, editing, and deleting contacts.

2. contact.c / contact.h
These files define the data structure used to store each contact and implement core functions for managing contacts in memory.
Additionally, contact.c handles input validation, ensuring that fields like email and phone number adhere to specific formats, enhancing data integrity.

3. file.c / file.h
This module handles all file operations necessary to persist contact data. It reads from and writes to a file named contacts.txt. On startup, the system reads existing contacts from the file and loads them into memory. On exit or during updates, it writes the modified contact list back to the file.

Key functionalities include:

Loading Contacts from File

Saving Contacts to File

Appending New Entries

5. contacts.txt
This file acts as the database where all contact information is stored persistently in a structured format. When the program runs, it reads from this file to populate the in-memory contact list, allowing users to work with previously saved data.



******Key Features********

1. Add Contact
Allows the user to input new contact details through a user-friendly prompt. Input validation ensures that only valid entries (e.g., 10-digit phone numbers, correctly formatted emails) are accepted. Each entry is added both in-memory and appended to the contact file.

2. View Contacts
Displays the list of all contacts stored in the system. The data is presented in a tabulated format, showing each contact’s name, phone number, email, and address for easy viewing.

3. Search Contact
Enables the user to search for contacts based on specific keywords such as name or phone number. The search results show all matching entries, allowing the user to take further actions like editing or deleting

4. Edit Contact
This feature allows users to update the information of an existing contact. Users can search for a contact and choose specific fields to modify. Changes are reflected both in memory and in the file to maintain consistency.

5. Delete Contact
Allows the user to remove unwanted or obsolete contact entries. Upon confirmation, the selected contact is deleted from memory and the file is updated accordingly to reflect the change.

6. Persistent Data Storage
The system stores all contacts in a text file named contacts.txt. This ensures that data is not lost between sessions. File I/O operations are carefully managed to read, write, and update the file securely and efficiently.


******Technical Highlights*******
Structured Programming: The application is modular, with clear separation between the UI, logic, and data storage layers using multiple .c and .h files.

File Handling: The project makes extensive use of file handling in C (fopen, fclose, fprintf, fscanf, etc.) to implement persistent data storage.

Data Validation: Input validation techniques are used to ensure data integrity. Email and phone number inputs are checked for correct formatting.

User-Friendly CLI: The interface is simple, intuitive, and designed to handle incorrect inputs gracefully, providing informative error messages and prompts.

Memory Management: Efficient use of memory for storing contact data in arrays.


Conclusion
The Contact Management System is a well-structured, modular, and practical project that effectively demonstrates the real-world use of C programming. It encapsulates essential programming principles such as data structures, file handling, modularity, and input validation. Whether used as a learning project or a personal productivity tool, this system is a solid example of how to apply fundamental programming concepts to solve everyday problems. With potential for further expansion, this project lays a strong foundation for more advanced applications and showcases good programming practices in a real-world context.
