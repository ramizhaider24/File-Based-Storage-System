/*
Student Name: Ramiz Haider
Student ID: 1318510
Due Date: Friday March 1st, 2025
Course: CIS*2500
I have exclusive control over this submission via my password.
By including this header comment, I certify that:
1) I have read and understood the policy on academic integrity.
2) I have completed Moodle's module on academic integrity.
3) I have achieved at least 80% on the academic integrity quiz
I assert that this work is my own. I have appropriate acknowledged
any and all material that I have used, be it directly quoted or
paraphrased. Furthermore, I certify that this assignment was written
by me in its entirety.
*/

//this is search

//here is my searchContactsA2.c

#include <stdio.h>
#include <stdlib.h>
#include "helper.h"

int searchContacts(char *fileName, int keyId) {
    FILE *myFile = fopen(fileName, "rb");  // Open file in binary read mode
    if (myFile == NULL) {
        printf("Error: Could not open file.\n");
        return -1;  // File missing or corrupt
    }

    struct contact employees;
    int empid;

    // Read all records until the end of file
    while (fread(&employees, sizeof(struct contact), 1, myFile) == 1) {
        // Move to Employee ID position and read
        fseek(myFile, employees.empIdPosn, SEEK_SET);
        fread(&empid, sizeof(int), 1, myFile);

        if (empid == keyId) {  // Found the correct employee
            // Calculate sizes dynamically
            int firstNameSize = employees.lastNamePosn - employees.firstNamePosn;
            int lastNameSize = employees.emailPosn - employees.lastNamePosn;
            int emailSize = employees.next - employees.emailPosn;

            // Allocate memory for strings
            char *fName = malloc(firstNameSize);
            char *lName = malloc(lastNameSize);
            char *email = malloc(emailSize);

            // Read First Name
            fseek(myFile, employees.firstNamePosn, SEEK_SET);
            fread(fName, firstNameSize, 1, myFile);

            // Read Last Name
            fseek(myFile, employees.lastNamePosn, SEEK_SET);
            fread(lName, lastNameSize, 1, myFile);

            // Read Email
            fseek(myFile, employees.emailPosn, SEEK_SET);
            fread(email, emailSize, 1, myFile);

            // this Prints employee details
            printf("\n****************************\n");
            printf("Employee Id: %d\n", empid);
            printf("First Name: %s\n", fName);
            printf("Last Name: %s\n", lName);
            printf("Email: %s\n", email);
            printf("****************************\n");

            // this Frees memory
            free(fName);
            free(lName);
            free(email);

            fclose(myFile);
            return 1;  // Success
        }

        // this makes sure the file pointer moves to the next `contact` record
        fseek(myFile, employees.next, SEEK_SET);
    }

    printf("\nNo match found.\n");
    fclose(myFile);
    return 0;  // Not found
}
