#include<iostream>
using namespace std;
class Node{
    public :
    int data;
    Node* next;
};
Node* CreateLinkedList(int A[], int size){
    Node* head = new Node;
    head -> data = A[0];
    head -> next = nullptr;
    Node* tail = head;
    for(int i = 1 ; i<size ; i++){
        Node* temp = new Node;
        temp->data = A[i];
        temp->next = nullptr;
        tail -> next = temp;
        tail = temp;
    }
    return head;
}

void DisplayLinkedList(Node* head){
    int count = 0;
    Node* traverser = head;
    while(traverser != nullptr){
        cout<<traverser ->data <<" -> ";
        traverser = traverser -> next;
        count++;
    }
    cout<<endl;
    cout<<"No.of Nodes in the list are : "<<count;
}
int AddLinkedList(Node* head){
    Node* p = head;
    int sum = 0;
    while(p != nullptr){
        sum = sum+ (p->data) ;
        p = p->next;
    }
    return sum;
}
int MaxLinkedList(Node* head){
    Node* p = head;
    int max = p->data;
    while(p != nullptr){
        if(p->data > max){
            max = p->data;
        }
        p = p->next;
    }
    return max;
}
int main(){
    int A[] = {3,6,9,12,15,18,21};
    int size = sizeof(A)/sizeof(A[0]);
    Node* head = CreateLinkedList(A,size);
    DisplayLinkedList(head);
    int sum = AddLinkedList(head);
    cout<<endl<<"Sum of all the Nodes in Th eLinked List is : "<<sum;
    int Maximum = MaxLinkedList(head);
    cout<<"The Maximum Element is : " << Maximum;
    return 0;
}
