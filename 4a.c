#include <stdio.h>
#include <stdlib.h>

struct Node {
    int info;
    struct Node* next;
};

struct Node* get_Node(int data) {
    struct Node* temp = (struct Node*)malloc(sizeof(struct Node));
    temp->info = data;
    temp->next = NULL;
    return temp;
}

void addBeg(struct Node** head, int data) {
    struct Node* newNode = get_Node(data);
    newNode->next = *head;
    *head = newNode;
}

void addLast(struct Node** head, int data) {
    struct Node* newNode = get_Node(data);
    if (*head == NULL) {
        *head = newNode;
        return;
    }
    struct Node* temp = *head;
    while (temp->next != NULL)
        temp = temp->next;
    temp->next = newNode;
}

void removeBeg(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }
    struct Node* temp = *head;
    *head = (*head)->next;
    free(temp);
}

void removeLast(struct Node** head) {
    if (*head == NULL) {
        printf("List is empty.\n");
        return;
    }
    if ((*head)->next == NULL) {
        free(*head);
        *head = NULL;
        return;
    }
    struct Node* temp = *head;
    while (temp->next->next != NULL)
        temp = temp->next;
    free(temp->next);
    temp->next = NULL;
}

void display(struct Node* head) {
    struct Node* temp = head;
    printf("List: ");
    while (temp != NULL) {
        printf("%d ", temp->info);
        temp = temp->next;
    }
    
}

int main() {
    struct Node* head = NULL;
    int ch, info;

    do {
        printf("\nMenu:\n");
        printf("1: Add Beginning\n");
        printf("2: Add Last\n");
        printf("3: Remove Beginning\n");
        printf("4: Remove Last\n");
        printf("5: Display List\n");
        printf("6: Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &ch);

        switch (ch) {
            case 1:
                printf("Enter info: ");
                scanf("%d", &info);
                addBeg(&head, info);
                break;
            case 2:
                printf("Enter info: ");
                scanf("%d", &info);
                addLast(&head, info);
                break;
            case 3:
                removeBeg(&head);
                break;
            case 4:
                removeLast(&head);
                break;
            case 5:
                display(head);
                break;
            case 6:
                printf("This code is executed by Mr. Shivam Singhal with Roll Number: 2400320101047\n");
                break;
            default:
                printf("Invalid choice. Try again.\n");
        }
    } while (ch != 6);

    return 0;
}