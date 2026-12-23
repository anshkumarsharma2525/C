#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data ;
    struct Node* next ;
};

struct Node* createNode(int val){
    struct Node* newNode = malloc(sizeof(struct Node));

    newNode ->data = val ;
    newNode ->next = NULL ;

    return newNode ;
}
void push_front(struct Node** head , int val ){
    struct Node* newNode = createNode(val);

    if(*head == NULL){
        *head = newNode;
        return;
    }else{
        newNode->next = *head ;
        *head = newNode;
    }
}
void push_back(struct Node** head ,int val){
    struct Node* newNode = createNode(val);

    if(*head == NULL){
        *head = newNode;
        return ;
    }else{
        struct Node* temp = *head ;
        while( temp ->next != NULL){
            temp = temp ->next;
        }

        temp ->next = newNode ;
        return ;
    }

}
void printLinkedlist(struct Node* head){
    struct Node* temp = head ;

    while(temp != NULL){
        printf("%d->",temp->data);
        temp = temp ->next;
    }
    printf("NULL\n");
}

int main(){
    return 0 ;
}