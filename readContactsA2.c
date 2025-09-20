

#include <stdio.h>
#include <string.h>
#include <stdlib.h>

#include "helper.h"



int readContacts (char * fileName){

//     FILE *myFile = fopen(fileName, "rb");
//     if (myFile == NULL) {
//         printf("Error opening file.\n");
//         return -1;
//     }



// // fseek(myFile, sizeof(struct contact), SEEK_SET); //should be at 40 

// // //need to read 4 things
// // fread();
// // fread();
// // fread();
// // fread();


// struct contact employees;
//     int empid;
//     char fName[100], lName[100], email[100];

//     printf("\nPrinting Employee records saved on file:\n");

//     while (fread(&employees, sizeof(struct contact), 1, myFile)) {
//         // Move to Employee ID position and read
//         fseek(myFile, employees.empIdPosn, SEEK_SET);
//         fread(&empid, sizeof(int), 1, myFile);

//         // Move to First Name position and read
//         fseek(myFile, employees.firstNamePosn, SEEK_SET);
//         fread(fName, employees.lastNamePosn - employees.firstNamePosn, 1, myFile);

//         // Move to Last Name position and read
//         fseek(myFile, employees.lastNamePosn, SEEK_SET);
//         fread(lName, employees.emailPosn - employees.lastNamePosn, 1, myFile);

//         // Move to Email position and read
//         fseek(myFile, employees.emailPosn, SEEK_SET);
//         fread(email, employees.next - employees.emailPosn, 1, myFile);

//         // Print the employee details
//         printf("\n****************************\n");
//         printf("Employee Id: %d\n", empid);
//         printf("First Name: %s\n", fName);
//         printf("Last Name: %s\n", lName);
//         printf("Email: %s\n", email);
//         printf("****************************\n");
//     }

//     fclose(myFile);







//     return 1; //if file is corrupt or cannot be opened return -1


//backup
//   FILE *myFile = fopen(fileName, "rb");
//     if (myFile == NULL) {
//         printf("Error: Could not open file.\n");
//         return -1;
//     }

//     struct contact employees;
//     int empid;
//     char fName[100] = "", lName[100] = "", email[100] = "";

//     printf("\nPrinting Employee records saved on file:\n");

//     while (fread(&employees, sizeof(struct contact), 1, myFile)) {
//         // Move to Employee ID position and read
//         fseek(myFile, employees.empIdPosn, SEEK_SET);
//         fread(&empid, sizeof(int), 1, myFile);

//         // Read First Name only if it exists
//         if (employees.firstNamePosn != -1) {
//             fseek(myFile, employees.firstNamePosn, SEEK_SET);
//             fread(fName, employees.lastNamePosn - employees.firstNamePosn, 1, myFile);
//         } else {
//             fName[0] = '\0'; // Ensure it's empty
//         }

//         // Read Last Name only if it exists
//         if (employees.lastNamePosn != -1) {
//             fseek(myFile, employees.lastNamePosn, SEEK_SET);
//             fread(lName, employees.emailPosn - employees.lastNamePosn, 1, myFile);
//         } else {
//             lName[0] = '\0';
//         }

//         // Read Email only if it exists
//         if (employees.emailPosn != -1) {
//             fseek(myFile, employees.emailPosn, SEEK_SET);
//             fread(email, employees.next - employees.emailPosn, 1, myFile);
//         } else {
//             email[0] = '\0';
//         }

//         // Print employee details
//         printf("\n****************************\n");
//         printf("Employee Id: %d\n", empid);

//         // Print fields only if they are not empty
//         if (fName[0] != '\0') {
//             printf("First Name: %s\n", fName);
//         } else {
//             printf("First Name:\n");
//         }

//         if (lName[0] != '\0') {
//             printf("Last Name: %s\n", lName);
//         } else {
//             printf("Last Name:\n");
//         }

//         if (email[0] != '\0') {
//             printf("Email: %s\n", email);
//         } else {
//             printf("Email:\n");
//         }

//         printf("****************************\n");
//     }

//     fclose(myFile);
//     return 1;



FILE *myFile = fopen(fileName, "rb");
    if (myFile == NULL) {
        printf("Error: Could not open file.\n");
        return -1;
    }

    struct contact employees;
    int empid;
    char fName[100] = "", lName[100] = "", email[100] = "";

    printf("\nPrinting Employee records saved on file:\n");

    while (fread(&employees, sizeof(struct contact), 1, myFile)) {
        fseek(myFile, employees.empIdPosn, SEEK_SET);
        fread(&empid, sizeof(int), 1, myFile);

        if (employees.firstNamePosn != employees.empIdPosn) {
            fseek(myFile, employees.firstNamePosn, SEEK_SET);
            fread(fName, employees.lastNamePosn - employees.firstNamePosn, 1, myFile);
        }

        if (employees.lastNamePosn != employees.firstNamePosn) {
            fseek(myFile, employees.lastNamePosn, SEEK_SET);
            fread(lName, employees.emailPosn - employees.lastNamePosn, 1, myFile);
        }

        if (employees.emailPosn != employees.lastNamePosn) {
            fseek(myFile, employees.emailPosn, SEEK_SET);
            fread(email, employees.next - employees.emailPosn, 1, myFile);
        }

        printf("\n****************************\n");
        printf("Employee Id: %d\n", empid);
        printf("First Name: %s\n", fName);
        printf("Last Name: %s\n", lName);
        printf("Email: %s\n", email);
        printf("****************************\n");
    }

    fclose(myFile);
    return 1;





}