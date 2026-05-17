#include <iostream>
using namespace std;
 
class Node{            
                        /*A Class Definition for a singlely linked list node , 
                         contains data memeber and a pointer to the next node */
public:
    int data;
    Node* next;
};
 
int main() {
 
    int A[] = {3, 5, 7, 10, 15};
 
    Node* head = new Node;        //Creates a new node in heap and assigns it's address to a pointer called head
 
    Node* temp;        // will be used to create new nodes while traversing the array A
    Node* last;        //Used to keep track of the last node in the linked list.
 
    head->data = A[0];       //Assigns values of A[0] to 'data' of the node head 
    head->next = nullptr;      //Since there is no other node in the Linked list the pointer 'next' does not point to anything   
    last = head;             //Making last pointer to point to the same node as head
 
    // Create a Linked List
    for (int i=1; i<sizeof(A)/sizeof(A[0]); i++){         // we start from i=1 because A[0] is already assigned to the first node
        temp = new Node;                 // We create a new Node in heap and use 'temp' to point at it.
 
        temp->data = A[i];              //Assigning the data to the new Node 
        temp->next = nullptr;           // making it to point at nothing for the instance.
 
        last->next = temp;              // Making the next pointer of the previous Node to point on the new Node
        last = temp;                    // Making the last pointer in stack to point to the newly made Node
    }
 
    // Display Linked List
    Node* p = head;
 
    while (p != nullptr){
        cout << p->data << " -> ";
        p = p->next;                // we make 'p' to point on the location p->next is pointing at.
    }
 
    return 0;
}





/* Alternate using Functions.
#include<iostream>
using namespace std;
class Node{
    public :
    int Data;
    Node* next;
};
Node* CreateLL(int A[] , int size){
    Node* head = new Node;
    head->Data = A[0];
    head->next = nullptr;
    Node* temp;
    Node* last;
    last = head;
    for (int i = 1; i < size; i++)
    {
        temp = new Node;
        temp ->Data = A[i];
        temp ->next = nullptr;
        last->next = temp;
        last = temp;
    }  
    return head; //We return the pointer head here to the caller ( i.e. main()) to give the control over the LINKED LIST. 
}

void DisplayLL(Node* head){
    Node* p = head;
    while(p != nullptr){
        cout<<p->Data <<" -> ";
        p = p->next;
    }
    cout<<endl;
    cout<<"End of the list ";
}
int main(){
    int A[] = {1,2,3,4,5,6,7,8,9};
    int size = sizeof(A)/sizeof(A[0]);
    Node* head = CreateLL(A,size);
    DisplayLL(head);
    return 0;
}
*/