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

void insert(struct Node** head,int val , int position){
    struct Node* prev = *head ;
    
    for(int i =1 ; i < position -1 && prev != NULL ; i++){
        
        prev = prev ->next;
    }

    if(prev == NULL){
        printf("invalid position\n");
        return ;
    }

    struct Node* newNode = createNode(val);

    newNode->next=prev->next;
    prev->next = newNode;

    return ;
}
void pop_front(struct Node** head){
    if(*head == NULL){
        printf("LL is empty\n");
        return ;
    }

    struct Node* temp = *head ;

    *head = (*head)->next ;

    temp ->next = NULL ;    
    free(temp);

    return ;

}
void pop_back(struct Node** head){
    if(*head == NULL ){
        printf("LL is empty\n");
        return ;
    }

    if((*head)->next == NULL){
        free(*head);
        (*head) = NULL ;

        return ;
    }

    struct Node* temp = *head ;
    struct Node* prev = NULL ;
    
    while(temp ->next != NULL){
        prev = temp ;
        temp = temp->next ;
    }

    prev->next = NULL ;

    free(temp);

    return ;
}   
int iterativeSearch(struct Node* head ,int key){
    struct Node* temp = head ;
    int idx = 0 ;

    while(temp != NULL){
        if(temp ->data == key){
            return idx ; 
        }
        idx++;
        temp = temp->next;
    }

    return -1 ;
}
int helper(struct Node* temp , int key){
    if(temp == NULL){
        return -1 ;
    }

    if(temp ->data == key){
        return 0 ;
    }

    int idx = helper(temp->next , key);

    if(idx == -1 ){
        return -1 ;
    }

    return idx+1 ;
}
int recursiveSearch(struct Node* head , int key){
    return helper(head,key);
}
int sizeofLL(struct Node* head ){
    int i = 0 ;
    if(head == NULL){
        return i;
    }

    struct Node* temp = head ;
    while(temp != NULL){
        temp = temp ->next;
        i++;
    }

    return i ;
}
void reverseList(struct Node** head){
    struct Node* prev = NULL ;
    struct Node* curr = *head ;

    while(curr != NULL){
        struct Node* next = curr ->next;

        curr->next = prev ;

        prev = curr ;
        curr = next ;

    }

    *head = prev ;
}
void removeNthFromLast(struct Node** head , int n){
    struct Node* prev = *head;

    for(int i = 0; i < sizeofLL(*head) - n -1; i++){
        prev = prev ->next;
    }

    prev ->next = prev->next->next;

}

int detectLoop(struct Node* head){
    struct Node* sPtr = head ;
    struct Node* fPtr = head ;

    while(fPtr != NULL && fPtr ->next != NULL){
        sPtr = sPtr->next;
        fPtr = fPtr->next->next;
        if(sPtr == fPtr){
            return 1;   
        }
    }       

    return 0 ;
}
void removeCycle(struct Node* head){
    struct Node* sPtr = head ;
    struct Node* fPtr = head ;
    struct Node* prev = NULL ;
    while(fPtr != NULL && fPtr ->next != NULL){
        sPtr = sPtr ->next;
        fPtr = fPtr ->next ->next ;

        if(sPtr == fPtr ){
            if(sPtr == head ){
                while(fPtr->next != sPtr){
                    fPtr = fPtr->next;
                }
                fPtr ->next = NULL ;
                return ;
            }
            sPtr = head ;
            prev = fPtr ;
            while(fPtr != sPtr ){
                prev = fPtr ;
                sPtr = sPtr->next ;
                fPtr = fPtr ->next ;
            }

            prev ->next = NULL ;
            return ;
        }
    }
}
struct Node* splitAtMiddle(struct Node* head){
    struct Node* prev = NULL ;
    struct Node* sPtr = head ;
    struct Node* fPtr = head ;

    while(fPtr != NULL && fPtr ->next != NULL){
        prev = sPtr ;
        sPtr = sPtr ->next; 
        fPtr = fPtr ->next->next ;
    }

    prev ->next = NULL  ;

    return sPtr ;
}

struct Node* merge(struct Node* l , struct Node* r){
    if(l == NULL)return r ;
    if(r == NULL)return l ;

    struct Node* head = NULL ;
    struct Node* tail = NULL ;

    while(l != NULL && r != NULL){
        struct Node* pick = NULL ;
        if(l ->data <= r->data){
            pick = l;
            l = l->next ;
        }else{
            pick = r ;
            r = r->next ;
        }

        if(head == NULL){
            head =tail = pick;
        }else{
            tail ->next = pick ;
            tail = pick ;
        }
    }

    tail ->next = (l != NULL ? l : r);

    return head ;
}
struct Node* mergeSort(struct Node* head){
    if(head == NULL || head->next == NULL){
        return head ;
    }

    struct Node* l = head ;
    struct Node* r = splitAtMiddle(head) ;


    struct Node* left = mergeSort(l);
    struct Node* right = mergeSort(r);
    

    return merge(left,right);

}
struct Node* mergeZZ(struct Node* l , struct Node* r){
    if(l == NULL) return r ;
    if(r == NULL) return l ;

    struct Node* head = NULL ;
    struct Node* tail = NULL ;
    while(l != NULL && r != NULL){
        struct Node* nextL = l ->next;
        struct Node* nextR = r ->next;
        
        if( head == NULL){
            head = l ;
        }

        l ->next = r ;
        r ->next = nextL;

        tail = r ;
        l = nextL;
        r = nextR;

    }

    if(l == NULL){
        tail ->next = r ;
        tail = r ;
    }else{
        tail ->next = l ;
        tail = l ; 
    }

    return head ;
}
struct Node* ZigZag(struct Node* head){
    if(head == NULL || head->next == NULL){
        return head ;
    }
    struct Node* right = splitAtMiddle(head);
    reverseList(&right);

    head = mergeZZ(head , right);

    return head ;
}
int main(){
    return 0 ;
}