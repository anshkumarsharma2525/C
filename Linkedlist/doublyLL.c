#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data ;
    struct Node* next ;
    struct Node* prev ;
};

struct DoublyList{
    struct Node* head ;
    struct Node* tail ;
};

struct Node* createNode(int data){
    struct Node* newnode = malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = newnode->prev = NULL ;

    return newnode ;
}
void push_front(struct DoublyList* list ,int val){
    struct Node* newnode = createNode(val);

    if(list->head == NULL){
        list->head = list->tail = newnode ;
    }else{
        newnode->next = list->head ;
        list->head->prev = newnode ;
        list->head = newnode;
    }
}
void printList(struct DoublyList* list) {
    struct Node* temp = list->head;

    while (temp != NULL) {
        printf("%d<=>", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}
void pop_front(struct DoublyList* list) {
    if (list->head == NULL) {
        return;
    }

    struct Node* temp = list->head;
    list->head = temp->next;

    if (list->head != NULL) {
        list->head->prev = NULL;
    } else {
        list->tail = NULL;
    }
    free(temp);
}