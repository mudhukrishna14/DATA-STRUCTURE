#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *next;
};

struct node *head1 = NULL;
struct node *head2 = NULL;

struct node* create() {
    struct node *head = NULL, *newnode, *temp;
    int choice = 1;

    while (choice == 1) {
        newnode = (struct node*)malloc(sizeof(struct node));

        printf("Enter data: ");
        scanf("%d", &newnode->data);

        newnode->next = NULL;

        if (head == NULL) {
            head = newnode;
        } else {
            temp = head;

            while (temp->next != NULL) {
                temp = temp->next;
            }

            temp->next = newnode;
        }

        printf("Do you want to continue? (1/0): ");
        scanf("%d", &choice);
    }

    return head;
}

void display(struct node *head) {
    struct node *temp = head;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }

    printf("NULL\n");
}

void sort(struct node *head) {
    struct node *i, *j;
    int temp;

    if (head == NULL) {
        printf("List is empty!\n");
        return;
    }

    for (i = head; i->next != NULL; i = i->next) {
        for (j = i->next; j != NULL; j = j->next) {
            if (i->data > j->data) {
                temp = i->data;
                i->data = j->data;
                j->data = temp;
            }
        }
    }

    printf("Linked list sorted successfully.\n");
}

struct node* reverse(struct node *head) {
    struct node *prev = NULL;
    struct node *current = head;
    struct node *next = NULL;

    while (current != NULL) {
        next = current->next;
        current->next = prev;
        prev = current;
        current = next;
    }

    printf("Linked list reversed successfully.\n");

    return prev;
}

struct node* concatenate(struct node *head1, struct node *head2) {
    struct node *temp;

    if (head1 == NULL) {
        return head2;
    }

    if (head2 == NULL) {
        return head1;
    }

    temp = head1;

    while (temp->next != NULL) {
        temp = temp->next;
    }

    temp->next = head2;

    return head1;
}

int main() {
    int choice;

    while (1) {
        printf("\n--- SINGLY LINKED LIST OPERATIONS ---\n");
        printf("1. Create First List\n");
        printf("2. Create Second List\n");
        printf("3. Sort First List\n");
        printf("4. Reverse First List\n");
        printf("5. Concatenate Two Lists\n");
        printf("6. Display First List\n");
        printf("7. Display Second List\n");
        printf("8. Exit\n");

        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1:
                head1 = create();
                break;

            case 2:
                head2 = create();
                break;

            case 3:
                sort(head1);
                break;

            case 4:
                head1 = reverse(head1);
                break;

            case 5:
                head1 = concatenate(head1, head2);
                head2 = NULL;
                printf("Lists concatenated successfully.\n");
                break;

            case 6:
                printf("First List: ");
                display(head1);
                break;

            case 7:
                printf("Second List: ");
                display(head2);
                break;

            case 8:
                exit(0);

            default:
                printf("Invalid choice!\n");
        }
    }
    printf("NAME:Mudhu Krishna  \n USN:1BM26CS4050T\n");

    return 0;
}

