#include <stdio.h>
#include <stdlib.h>
#include <string.h>

struct contact {
    char name[50];
    char phone[15];
    struct contact *next;
};

struct contact *head = NULL;

// Add Contact
void addContact() {
    struct contact *newNode, *temp;
    newNode = (struct contact*)malloc(sizeof(struct contact));

    printf("Enter Name: ");
    scanf("%s", newNode->name);
    printf("Enter Phone: ");
    scanf("%s", newNode->phone);

    newNode->next = NULL;

    if(head == NULL) {
        head = newNode;
    } else {
        temp = head;
        while(temp->next != NULL) {
            temp = temp->next;
        }
        temp->next = newNode;
    }

    printf("Contact Added Successfully!\n");
}

// Display Contacts
void displayContacts() {
    struct contact *temp = head;

    if(temp == NULL) {
        printf("No Contacts Found!\n");
        return;
    }

    printf("\nContact List:\n");
    while(temp != NULL) {
        printf("Name: %s | Phone: %s\n", temp->name, temp->phone);
        temp = temp->next;
    }
}

// Search Contact
void searchContact() {
    struct contact *temp = head;
    char name[50];

    printf("Enter Name to Search: ");
    scanf("%s", name);

    while(temp != NULL) {
        if(strcmp(temp->name, name) == 0) {
            printf("Found: %s - %s\n", temp->name, temp->phone);
            return;
        }
        temp = temp->next;
    }

    printf("Contact Not Found!\n");
}

// Delete Contact
void deleteContact() {
    struct contact *temp = head, *prev = NULL;
    char name[50];

    printf("Enter Name to Delete: ");
    scanf("%s", name);

    while(temp != NULL && strcmp(temp->name, name) != 0) {
        prev = temp;
        temp = temp->next;
    }

    if(temp == NULL) {
        printf("Contact Not Found!\n");
        return;
    }

    if(prev == NULL) {
        head = temp->next;
    } else {
        prev->next = temp->next;
    }

    free(temp);
    printf("Contact Deleted Successfully!\n");
}

// Update Contact
void updateContact() {
    struct contact *temp = head;
    char name[50];

    printf("Enter Name to Update: ");
    scanf("%s", name);

    while(temp != NULL) {
        if(strcmp(temp->name, name) == 0) {
            printf("Enter New Phone: ");
            scanf("%s", temp->phone);
            printf("Updated Successfully!\n");
            return;
        }
        temp = temp->next;
    }

    printf("Contact Not Found!\n");
}

// Main Function
int main() {
    int choice;

    while(1) {
        printf("\n--- Contact Management System ---\n");
        printf("1. Add Contact\n");
        printf("2. Display Contacts\n");
        printf("3. Search Contact\n");
        printf("4. Delete Contact\n");
        printf("5. Update Contact\n");
        printf("6. Exit\n");

        printf("Enter Choice: ");
        scanf("%d", &choice);

        switch(choice) {
            case 1: addContact(); break;
            case 2: displayContacts(); break;
            case 3: searchContact(); break;
            case 4: deleteContact(); break;
            case 5: updateContact(); break;
            case 6: exit(0);
            default: printf("Invalid Choice!\n");
        }
    }
}