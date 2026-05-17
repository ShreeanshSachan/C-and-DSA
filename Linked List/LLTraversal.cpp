#include<bits/stdc++.h>
using namespace std;
struct Node{
        int data;
        Node* next;
};
Node* createLL(int A[],int size){
        Node* head = new Node;
        head->data = A[0];
        head->next = nullptr;
        Node* last = head;
        for(int i = 1 ; i<size ; i++){
                Node* temp = new Node;
                temp->data = A[i];
                temp->next = nullptr;
                last->next = temp;
                last = temp;
        }
        return head;
}

void DisplayLL(Node* head){
        Node* p = new Node;
        p = head;
        while(p != nullptr){
                cout<<p->data<<"->";
                p = p->next;
        }
}

int CountLL(Node* head){
        Node* p = new Node;
        p = head;
        int count = 1;
        while(p != nullptr){
                count++;
        }
}

Node* AddLL(Node* l1 , Node* l2){
        
}