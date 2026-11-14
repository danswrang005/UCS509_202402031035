
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *prev, *next;
};

int main() {
    struct Node *head = NULL, *temp, *newNode;
    int n, min, max;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("List is empty!\n");
        return 0;
    }

    for (int i = 0; i < n; i++) {
        newNode = malloc(sizeof(struct Node));

        printf("Enter data: ");
        scanf("%d", &newNode->data);

        newNode->prev = NULL;
        newNode->next = NULL;

        if (head == NULL) {
            head = newNode;
        } else {
            temp = head;

            while (temp->next != NULL)
                temp = temp->next;

            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    temp = head;
    min = max = temp->data;

    while (temp != NULL) {
        if (temp->data < min)
            min = temp->data;

        if (temp->data > max)
            max = temp->data;

        temp = temp->next;
    }

    printf("\nMinimum element = %d", min);
    printf("\nMaximum element = %d\n", max);

    return 0;
}
