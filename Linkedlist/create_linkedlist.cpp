#include<iostream>
using namespace std; 
class node{
    public:
    int data ;
    node*next;
    node(int data){
        this->data = data;
        this->next = NULL;
    }
};
void dispaly(node *head){
    node*temp = head;
    while(temp!=NULL){
        cout << temp->data << " ";
        temp = temp->next;
    }
    cout << endl;
}
void  countsize(node *head){
    node*temp = head;
    int count = 0;
    while(temp!=NULL){
        temp = temp->next;
        count ++;
    }
   cout << count ;
}
int main(){
    node *a = new node (10);
    node *b = new node(20);
    node *c = new node (30);
    node *d = new node (40);
    a->next = b;
    b->next = c;
    c->next =d;
    d->next = NULL;
    dispaly(a);
    countsize(a);
}