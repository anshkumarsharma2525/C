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

int main(){
    struct Node* head = createNode(1);
    struct Node* node2 = createNode(2);
    head->next = node2 ;

    //OR
    /*
        struct Node* head = Node(1);
        head->next = Node(2);
    */
    struct Node* temp = head ;
    while(temp  != NULL){
        printf("%d\n",temp->data);
        temp = temp ->next;
    }
    
    return 0 ;
}