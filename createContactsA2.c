//heres is my createContactsA2.c

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "helper.h"



void createContacts (char * fileName){


//starrt
//     FILE *myFile = fopen(fileName, "a+");
//     if (myFile == NULL) {
//         printf("Error opening file.\n");
//         return ;
//     }

//     struct contact employees;
//     int empid;
//     char temp[100]; // Temp for input
//     char *fName, *lName, *email;

//     // Get a valid Employee ID (between 1-9999)
//     do {
//         printf("Enter Employee ID: ");
//         scanf("%d", &empid);
//     } while (empid < 1 || empid > 9999);

// int dup;
// dup = checkDuplicateID(fileName, empid);
//         if (dup==1) {
//         printf("\nError: Employee ID %d already exists. Contact not created.\n", empid);
//         fclose(myFile);
//         return;
//     }

//     // First Name
//     printf("Enter First Name: ");
//     scanf("%s", temp);
//     fName = malloc(strlen(temp) + 1);
//     strcpy(fName, temp);

//     // Last Name
//     printf("Enter Last Name: ");
//     scanf("%s", temp);
//     lName = malloc(strlen(temp) + 1);
//     strcpy(lName, temp);

//     // Email
//     printf("Enter Email: ");
//     scanf("%s", temp);
//     email = malloc(strlen(temp) + 1);
//     strcpy(email, temp);

//     // Get current file position (this is where this record will start)
//     fseek(myFile, 0, SEEK_END);
//     long currentPos = ftell(myFile);

//     // Set positions relative to current file position
//     employees.empIdPosn = currentPos + sizeof(struct contact); // Emp ID starts at 40 bytes
//     employees.firstNamePosn = employees.empIdPosn + sizeof(int); // First name starts after Emp ID
//     employees.lastNamePosn = employees.firstNamePosn + (strlen(fName) + 1); // Last name starts after first name
//     employees.emailPosn = employees.lastNamePosn + (strlen(lName) + 1); // Email starts after last name
//     employees.next = employees.emailPosn + (strlen(email) + 1); // Next record starts after email

//     // Write the contact structure first (40 bytes)
//     fseek(myFile, 0, SEEK_END);
//     fwrite(&employees, sizeof(struct contact), 1, myFile);

//     // Write Employee ID at the correct position
//     fseek(myFile, employees.empIdPosn, SEEK_SET);
//     fwrite(&empid, sizeof(int), 1, myFile);

//     // Write First Name at the correct position
//     fseek(myFile, employees.firstNamePosn, SEEK_SET);
//     fwrite(fName, strlen(fName) + 1, 1, myFile);

//     // Write Last Name at the correct position
//     fseek(myFile, employees.lastNamePosn, SEEK_SET);
//     fwrite(lName, strlen(lName) + 1, 1, myFile);

//     // Write Email at the correct position
//     fseek(myFile, employees.emailPosn, SEEK_SET);
//     fwrite(email, strlen(email) + 1, 1, myFile);

//     // Free dynamically allocated memory
//     free(fName);
//     free(lName);
//     free(email);



// //backup

//     FILE *myFile = fopen(fileName, "a+b");
//     if (myFile == NULL) {
//         printf("Error opening file.\n");
//         return;
//     }

//     struct contact employees;
//     int empid;
//     char temp[100];  // Buffer for input
//     char *fName = NULL, *lName = NULL, *email = NULL;

//     // Get a valid Employee ID (between 1-9999)
//     do {
//         printf("Enter Employee ID: ");
//         scanf("%d", &empid);
//         getchar();  // Consume newline left by scanf
//     } while (empid < 1 || empid > 9999);

// int dup;
// dup = checkDuplicateID(fileName, empid);
//         if (dup==1) {
//         printf("\nError: Employee ID %d already exists. Contact not created.\n", empid);
//         fclose(myFile);
//         return;
//     }




//     // First Name (Optional)
//     printf("Enter First Name (or press Enter to skip): ");
//     fgets(temp, sizeof(temp), stdin);
//     temp[strcspn(temp, "\n")] = 0;  // Remove newline
//     if (strlen(temp) > 0) {
//         fName = malloc(strlen(temp) + 1);
//         strcpy(fName, temp);
//     }

//     // Last Name (Optional)
//     printf("Enter Last Name (or press Enter to skip): ");
//     fgets(temp, sizeof(temp), stdin);
//     temp[strcspn(temp, "\n")] = 0;  
//     if (strlen(temp) > 0) {
//         lName = malloc(strlen(temp) + 1);
//         strcpy(lName, temp);
//     }

//     // Email (Optional)
//     printf("Enter Email (or press Enter to skip): ");
//     fgets(temp, sizeof(temp), stdin);
//     temp[strcspn(temp, "\n")] = 0;  
//     if (strlen(temp) > 0) {
//         email = malloc(strlen(temp) + 1);
//         strcpy(email, temp);
//     }

//     // Get current file position
//     fseek(myFile, 0, SEEK_END);
//     long currentPos = ftell(myFile);

//     // Set positions, skipping fields if NULL
//     employees.empIdPosn = currentPos + sizeof(struct contact);
//     employees.firstNamePosn = (fName != NULL) ? employees.empIdPosn + sizeof(int) : -1;
//     employees.lastNamePosn = (lName != NULL) ? ((fName != NULL) ? employees.firstNamePosn + strlen(fName) + 1 : employees.empIdPosn + sizeof(int)) : -1;
//     employees.emailPosn = (email != NULL) ? ((lName != NULL) ? employees.lastNamePosn + strlen(lName) + 1 : (fName != NULL) ? employees.firstNamePosn + strlen(fName) + 1 : employees.empIdPosn + sizeof(int)) : -1;

//     // Determine next position
//     if (email != NULL) {
//         employees.next = employees.emailPosn + strlen(email) + 1;
//     } else if (lName != NULL) {
//         employees.next = employees.lastNamePosn + strlen(lName) + 1;
//     } else if (fName != NULL) {
//         employees.next = employees.firstNamePosn + strlen(fName) + 1;
//     } else {
//         employees.next = employees.empIdPosn + sizeof(int);
//     }

//     // Write the contact structure first (40 bytes)
//     fwrite(&employees, sizeof(struct contact), 1, myFile);

//     // Write Employee ID
//     fseek(myFile, employees.empIdPosn, SEEK_SET);
//     fwrite(&empid, sizeof(int), 1, myFile);

//     // Write First Name (if provided)
//     if (fName != NULL) {
//         fseek(myFile, employees.firstNamePosn, SEEK_SET);
//         fwrite(fName, strlen(fName) + 1, 1, myFile);
//         free(fName);
//     }

//     // Write Last Name (if provided)
//     if (lName != NULL) {
//         fseek(myFile, employees.lastNamePosn, SEEK_SET);
//         fwrite(lName, strlen(lName) + 1, 1, myFile);
//         free(lName);
//     }

//     // Write Email (if provided)
//     if (email != NULL) {
//         fseek(myFile, employees.emailPosn, SEEK_SET);
//         fwrite(email, strlen(email) + 1, 1, myFile);
//         free(email);
//     }


//     printf("\nContact Created Successfully!\n");




  FILE *myFile = fopen(fileName, "a+b");
    if (myFile == NULL) {
        printf("Error opening file.\n");
        return;
    }

    struct contact employees;
    int empid;
    char temp[100];  // Buffer for input
    char *fName = NULL, *lName = NULL, *email = NULL;

    // Get Employee ID
    do {
        printf("Enter Employee ID: ");
        scanf("%d", &empid);
        getchar();  // Consume newline left by scanf
    } while (empid < 1 || empid > 9999);

    if (checkDuplicateID(fileName, empid)) {
        printf("\nError: Employee ID %d already exists. Contact not created.\n", empid);
        fclose(myFile);
        return;
    }

    // Get First Name (optional)
    printf("Enter First Name (or press Enter to skip): ");
    fgets(temp, sizeof(temp), stdin);
    temp[strcspn(temp, "\n")] = 0;
    if (strlen(temp) > 0) {
        fName = strdup(temp);
    }

    // Get Last Name (optional)
    printf("Enter Last Name (or press Enter to skip): ");
    fgets(temp, sizeof(temp), stdin);
    temp[strcspn(temp, "\n")] = 0;
    if (strlen(temp) > 0) {
        lName = strdup(temp);
    }

    // Get Email (optional)
    printf("Enter Email (or press Enter to skip): ");
    fgets(temp, sizeof(temp), stdin);
    temp[strcspn(temp, "\n")] = 0;
    if (strlen(temp) > 0) {
        email = strdup(temp);
    }

    // Assign positions correctly
    fseek(myFile, 0, SEEK_END);
    long currentPos = ftell(myFile);

    employees.empIdPosn = currentPos + sizeof(struct contact);
    employees.firstNamePosn = employees.empIdPosn + sizeof(int);
    if (fName != NULL) {
    employees.lastNamePosn = employees.firstNamePosn + strlen(fName) + 1;
} else {
    employees.lastNamePosn = employees.firstNamePosn;
}
    if (lName != NULL) {
    employees.emailPosn = employees.lastNamePosn + strlen(lName) + 1;
} else {
    employees.emailPosn = employees.lastNamePosn;
}
    if (email != NULL) {
    employees.next = employees.emailPosn + strlen(email) + 1;
} else {
    employees.next = employees.emailPosn;
}

    // Write struct first
    fwrite(&employees, sizeof(struct contact), 1, myFile);
    fseek(myFile, employees.empIdPosn, SEEK_SET);
    fwrite(&empid, sizeof(int), 1, myFile);

    // Write First Name only if provided
    if (fName != NULL) {
        fseek(myFile, employees.firstNamePosn, SEEK_SET);
        fwrite(fName, strlen(fName) + 1, 1, myFile);
        free(fName);
    }

    // Write Last Name only if provided
    if (lName != NULL) {
        fseek(myFile, employees.lastNamePosn, SEEK_SET);
        fwrite(lName, strlen(lName) + 1, 1, myFile);
        free(lName);
    }

    // Write Email only if provided
    if (email != NULL) {
        fseek(myFile, employees.emailPosn, SEEK_SET);
        fwrite(email, strlen(email) + 1, 1, myFile);
        free(email);
    }

    printf("\nContact Created Successfully!\n");
    


// printf("\nStored Data:\n");
// printf("Employee ID Position: %ld\n", employees.empIdPosn);
// printf("First Name Position: %ld\n", employees.firstNamePosn);
// printf("Last Name Position: %ld\n", employees.lastNamePosn);
// printf("Email Position: %ld\n", employees.emailPosn);
// printf("Next Position: %ld\n", employees.next);


// printf("\n right now we at %ld", ftell(myFile));




    fclose(myFile);




}

int checkDuplicateID(char *fileName, int empid) {
    FILE *myFile = fopen(fileName, "rb");
    if (myFile == NULL) {
        return 0; // No file exists, so no duplicates
    }

    struct contact employees;
    int existingId;

    while (fread(&employees, sizeof(struct contact), 1, myFile)) {
        fseek(myFile, employees.empIdPosn, SEEK_SET);
        fread(&existingId, sizeof(int), 1, myFile);

        if (existingId == empid) {  // Duplicate found
            fclose(myFile);
            return 1;
        }
    }

    fclose(myFile);
    return 0; // No duplicate found
}