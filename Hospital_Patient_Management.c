#include <stdio.h>
#include <stdlib.h>
#include <string.h>

/* Each patient is one node in the linked list */
struct Patient {
    int id;
    char name[20];
    int age;
    char disease[20];
    char doctor[20];
    char date[12];
    struct Patient *next;
};

struct Patient *head = NULL;

void show(struct Patient *p) {
    printf("%d  %s  %d  %s  %s  %s\n",p->id, p->name, p->age, p->disease, p->doctor, p->date);
}

void showAll() {
    struct Patient *p = head;
    if (p == NULL)
        printf("No patients.\n");
    printf("ID  Name  Age  Disease  Doctor  Date\n");
    while (p != NULL) {
        show(p);
        p = p->next;
    }
}

/* ---------- Module 1: Add patient ---------- */
void addPatient() {
    struct Patient *p = malloc(sizeof(struct Patient));

    printf("ID: ");          
    scanf("%d", &p->id);
    printf("Name: ");        
    scanf("%s", p->name);
    printf("Age: ");         
    scanf("%d", &p->age);
    printf("Disease: ");     
    scanf("%s", p->disease);
    printf("Doctor: ");      
    scanf("%s", p->doctor);
    printf("Date: ");        
    scanf("%s", p->date);
    p->next = NULL;

    if (head == NULL) {
        head = p;                       /* first patient */
    } 
    else {
        struct Patient *last = head;
        while (last->next != NULL)      /* go to the last node */
            last = last->next;
        last->next = p;                 /* attach new node */
    }
    printf("Patient added.\n");
}

/* ---------- Module 2: Update and Discharge ---------- */
void updatePatient() {
    int id;
    printf("ID to update: ");
    scanf("%d", &id);

    struct Patient *p = head;
    while (p != NULL && p->id != id)
        p = p->next;

    if (p == NULL) {
        printf("Not found.\n");
        return;
    }
    printf("New name: ");       
    scanf("%s", p->name);
    printf("New age: ");        
    scanf("%d", &p->age);
    printf("New disease: ");    
    scanf("%s", p->disease);
    printf("New doctor: ");     
    scanf("%s", p->doctor);
    printf("Updated.\n");
}

void dischargePatient() {
    int id;
    printf("ID to discharge: ");
    scanf("%d", &id);

    struct Patient *p = head;
    struct Patient *before = NULL;

    while (p != NULL && p->id != id) {
        before = p;
        p = p->next;
    }
    if (p == NULL) {
        printf("Not found.\n");
        return;
    }
    if (before == NULL)
        head = p->next;             /* deleting the first node */
    else
        before->next = p->next;     /* skip the deleted node */

    free(p);
    printf("Patient discharged.\n");
}

/* ---------- Module 3: Search ---------- */
void searchPatient() {
    int choice, id, found = 0;
    char word[20];
    struct Patient *p = head;

    printf("1.ID  2.Name  3.Disease : ");
    scanf("%d", &choice);

    if (choice == 1) {
        printf("Enter ID: ");
        scanf("%d", &id);
    } 
    else {
        printf("Enter word: ");
        scanf("%s", word);
    }

    while (p != NULL) {
        if (choice == 1 && p->id == id) {
            show(p);
            found = 1;
        }
        if (choice == 2 && strcmp(p->name, word) == 0) {
            show(p);
            found = 1;
        }
        if (choice == 3 && strcmp(p->disease, word) == 0) {
            show(p);
            found = 1;
        }
        p = p->next;
    }
    if (found == 0)
        printf("Not found.\n");
}

/* ---------- Module 4: Sort and Reports ---------- */
void sortPatients() {
    int choice, swapped;
    struct Patient *p, *nextNode, temp;

    printf("Sort by 1.ID  2.Name  3.Age : ");
    scanf("%d", &choice);

    if (head == NULL)
        return;

    do {
        swapped = 0;
        p = head;
        while (p->next != NULL) {
            int swap = 0;
            if (choice == 1 && p->id > p->next->id)
                swap = 1;
            if (choice == 2 && strcmp(p->name, p->next->name) > 0)
                swap = 1;
            if (choice == 3 && p->age > p->next->age)
                swap = 1;

            if (swap == 1) {
                nextNode = p->next;
                /* swap the whole patients */
                temp = *p;
                *p = *nextNode;
                *nextNode = temp;

                /* swap the links back so the list stays connected */
                struct Patient *link = p->next;
                p->next = nextNode->next;
                nextNode->next = link;
                swapped = 1;
            }
            p = p->next;
        }
    } while (swapped == 1);

    printf("Sorted.\n");
    showAll();
}

void doctorReport() {
    char doc[20];
    int count = 0;
    struct Patient *p = head;

    printf("Doctor name: ");
    scanf("%s", doc);

    while (p != NULL) {
        if (strcmp(p->doctor, doc) == 0) {
            show(p);
            count++;
        }
        p = p->next;
    }
    printf("Total: %d\n", count);
}

/* ---------- Main menu ---------- */
int main() {
    int choice = -1;

    while (choice != 0) {
        printf("\n1.Add  2.Update  3.Discharge  4.Search\n");
        printf("5.Sort  6.Doctor report  7.Show all  0.Exit\n");
        printf("Choice: ");
        scanf("%d", &choice);

        if (choice == 1) 
        addPatient();
        if (choice == 2) 
        updatePatient();
        if (choice == 3) 
        dischargePatient();
        if (choice == 4) 
        searchPatient();
        if (choice == 5) 
        sortPatients();
        if (choice == 6) 
        doctorReport();
        if (choice == 7) 
        showAll();
    }
    return 0;
}
