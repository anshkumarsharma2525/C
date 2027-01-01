#include<stdio.h>
#include<stdlib.h>

struct Node{
    int data ;
    struct Node* next ;
    struct Node* prev ;
};

struct Doublylist{
    struct Node* head ;
    struct Node* tail ;
};

struct Node* createNode(int data){
    struct Node* newnode = malloc(sizeof(struct Node));
    newnode->data = data;
    newnode->next = newnode->prev = NULL ;

    return newnode ;
}