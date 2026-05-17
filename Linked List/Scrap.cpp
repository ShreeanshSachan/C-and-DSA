#include<iostream>
using namespace std;
class Node{
    public : 
    int data;
    Node* next;
};
Node* CreateLL(int A[] , int size){
    Node* head = new Node;
    head->data = A[0];
    head->next = nullptr;
    Node* last = head;
    for(int i = 1 ; i<size ; i++){
        Node* temp = new Node;
        temp->data=A[i];
        temp->next=nullptr;
        last->next = temp;
        last = temp;
    }
    return head;
}
void DisplayLL(Node* head){
    Node* p = new Node;
    p = head;
    while(p != nullptr){
        cout<<p->data<<" -> ";
        p=p->next;
    }
}
int main(){
    int A[] = {1,2,3,4,5};
    int size = sizeof(A)/sizeof(A[0]);
    Node* head = CreateLL(A,size);
    DisplayLL(head);
    return 0;
}