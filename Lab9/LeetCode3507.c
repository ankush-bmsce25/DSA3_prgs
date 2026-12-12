#include <stdio.h>
#include <stdlib.h>

// Step 1: what one node looks like
struct Node {
    int data;
    struct Node *prev;
    struct Node *next;
};

// Steps 2-5: build the list from the array
struct Node *createFromArray(int arr[], int n) {
    struct Node *head = NULL;   // first node (empty list at the start)
    struct Node *last = NULL;   // most recently added node

    for (int i = 0; i < n; i++) {
        // make a new node
        struct Node *newNode = (struct Node *)malloc(sizeof(struct Node));
        newNode->data = arr[i];
        newNode->next = NULL;      // it will be the last node for now
        newNode->prev = last;      // it points back to the old last node

        if (head == NULL) {
            head = newNode;        // first element becomes the head
        } else {
            last->next = newNode;  // old last node points forward to the new one
        }
        last = newNode;            // the new node is now the last one
    }
    return head;
}

void display(struct Node *head) {
    struct Node *temp = head;
    struct Node *tail = NULL;

    printf("Forward : ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        tail = temp;               // remember the last node
        temp = temp->next;
    }
    printf("NULL\n");

}
int checksum(struct Node **head){
    struct Node *temp=*head;
    while(temp->next!=NULL){
    if(temp->data > temp->next->data)
        return 1;
    temp=temp->next;
    }
    return 0;
}
void minimumPairRem(struct Node **head){
    int count=0;
while(checksum(head)!=0){
struct Node *temp=*head,*min=*head;
while(temp->next!=NULL)
{
if((min->data+min->next->data)>temp->data+temp->next->data)
    min=temp;
temp=temp->next;

}
min->data+=min->next->data;
min->next=min->next->next;
count++;
}
printf("Minimum Operations performed = %d\n",count);
}
int main() {
    int n;
    printf("Enter the size of the array :- ");
    scanf("%d",&n);
    int arr[n];
    printf("Enter the elements :- ");
    for (int i=0;i<n;i++){
    scanf("%d",&arr[i]);
    }
    struct Node *head = createFromArray(arr, n);
    minimumPairRem(&head);
    display(head);

    return 0;
}
