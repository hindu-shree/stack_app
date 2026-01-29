#include <stdio.h>
#include <string.h>
#define MAX 10

struct Patient {
    int id;
    char name[50];
    int age;
    char disease[50];
};

struct Patient stack[MAX];
int top = -1;

void push() {
    if (top == MAX - 1) {
        printf("Stack Overflow! Cannot add more patients.\n");
        return;
    }
    top++;
    printf("Enter Patient ID: ");
    scanf("%d", &stack[top].id);
    printf("Enter Patient Name: ");
    scanf("%s", stack[top].name);
    printf("Enter Age: ");
    scanf("%d", &stack[top].age);
    printf("Enter Disease: ");
    scanf("%s", stack[top].disease);
    printf("Patient record added successfully.\n");
}

void pop() {
    if (top == -1) {
        printf("No patient records to remove.\n");
        return;
    }
    printf("Removed Patient: %s, ID: %d\n", stack[top].name, stack[top].id);
    top--;
}

void display() {
    if (top == -1) {
        printf("No patient records.\n");
        return;
    }
    printf("\nPatient Records (Most recent first):\n");
    for (int i = top; i >= 0; i--) {
        printf("ID: %d | Name: %s | Age: %d | Disease: %s\n",
               stack[i].id, stack[i].name, stack[i].age, stack[i].disease);
    }
}

int main() {
    int choice;
    while (1) {
        printf("\n1. Add Patient\n2. Remove Last Patient\n3. Display Patients\n4. Exit\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: push(); break;
            case 2: pop(); break;
            case 3: display(); break;
            case 4: return 0;
            default: printf("Invalid choice!\n");
        }
    }
}