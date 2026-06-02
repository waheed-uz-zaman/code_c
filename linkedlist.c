/*#include<stdio.h>
#include<stdlib.h>
struct node{
    int data;
    struct node *next;
};
int main(){
struct node *head = NULL;
struct node *second = NULL;
struct node *third = NULL;



head = (struct node*)malloc(sizeof(struct node));
second =(struct node*)malloc(sizeof(struct node));
third = (struct node*)malloc(sizeof(struct node)); 
 
head->data = 10;
head->next = second;

second->data = 20;
second -> next = third;

third->data = 30;
third-> next= NULL;

struct node *temp = head;
while(temp!=0){
printf("%d",temp->data);
temp = temp->next;
} 

printf("null");
return 0;

}*/
#include <stdio.h>
#include <stdlib.h>

struct Node {
    int data;
    struct Node *next;
};

int main() {
    // Creating three nodes
    struct Node *head = NULL, *second = NULL, *third = NULL;

    // Allocate memory
    head = (struct Node*)malloc(sizeof(struct Node));
    second = (struct Node*)malloc(sizeof(struct Node));
    third = (struct Node*)malloc(sizeof(struct Node));

    // Assign data and connect nodes
    head->data = 10;
    head->next = second;

    second->data = 20;
    second->next = third;

    third->data = 30;
    third->next = NULL;

    // Display linked list
    struct Node *temp = head;
    while(temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");

    return 0;
}
