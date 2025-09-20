//here is my contactsA2.c file
#include "helper.h"
#include <stdio.h>
#include <string.h>

int main(){

    char fileName[] = "contactListA2.db"; // The file name to store contacts



    int number1;
    int number2;
int yesNO;


char userC[10];
do{
printf("Do you wish to enter a new contact (Yes or No)?: ");
scanf("%s", userC);
yesNO = strcmp(userC, "No");
if (yesNO==0){
    break;
}

if(strcmp(userC, "Yes")==0){

            createContacts(fileName);
}
if(strcmp(userC, "yEs")==0){

            createContacts(fileName);
}
if(strcmp(userC, "yeS")==0){

            createContacts(fileName);
}
if(strcmp(userC, "YEs")==0){

            createContacts(fileName);
}
if(strcmp(userC, "yES")==0){

            createContacts(fileName);
}
if(strcmp(userC, "YeS")==0){

            createContacts(fileName);
}
if(strcmp(userC, "YES")==0){

            createContacts(fileName);
}
if(strcmp(userC, "yes")==0){

            createContacts(fileName);
}


} while(yesNO!=0);


int choice;
    do {
        printf("\nEnter a choice:\n1 to print, 2 to search, 3 to create more, -1 to exit: ");
        scanf("%d", &choice);

        if (choice == 1) {
            number1 = readContacts(fileName);
        } else if (choice == 2) {
            int searchId;
            printf("Enter Employee ID to search: ");
            scanf("%d", &searchId);
            number2 = searchContacts(fileName, searchId);
        } else if (choice == 3) {
            createContacts(fileName);
        }
    } while (choice != -1);

    printf("Exiting program.\n");
    printf("%d%d", number1,number2); 


    return 0;
}