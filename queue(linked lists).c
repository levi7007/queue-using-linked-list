//queue using linked list
#include<stdio.h>
#include<stdlib.h>

struct node{
    int data;
    struct node *n;
};

struct node *front=NULL;
struct node *temp,*rear;
int count =0;

int input(){
    int x;
    printf("----menu----\n");
    printf("1.enque\n2.deque\n3.searching\n4.display\n5.exit\n");
    scanf("%d",&x);
    return x;
}

int enqueue(){
    temp=(struct node *)malloc(sizeof(struct node));
    if(temp!=NULL){
        printf("enter data: ");
        scanf("%d",&temp->data);
        temp->n=NULL;
        if(front==NULL){
            front=temp;
            rear=temp;
            count++;
        }
        else{
            rear->n=temp;
            rear=temp;
        }
        return 1;
    }
    else{
        printf("error\n");
        return 0;
    }
}

int dequeue(){
    if(front==NULL){
        printf("queue is empty\n");
        return 0;
    }
    else{
        temp=front;
        printf("%d\n",temp->data);
        front=front->n;
        free(temp);
        count--;
        return 1;
    }
}

int search(){
    int x;
    struct node *search;
    printf("enter a value to search");
    scanf("%d",&x);
    search=front;
    while(search!=NULL){
        if(search->data==x){
            printf("found!\n");
            return 0;
        }
        search=search->n;
    }
    printf("not found\n");
}

void display(){
if(front==NULL){
    printf("queue is empty\n");
}
else{
    temp=front;
while(temp!=NULL){
    printf("%d ",temp->data);
    temp=temp->n;
}
}
}

int main(){
    int key;
do{
    key=input();
    if(key==1){
        enqueue();
    }
    else if(key==2){
        dequeue();
    }
    else if(key==3){
        search();
    }
    else if(key==4){
        display();
    }

}   while(key!=5); 
    return 0;
}

