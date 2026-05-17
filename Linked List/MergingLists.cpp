#include <iostream>
using namespace std;
class Node {
public:
    int data;
    Node* next;
};

class NodeA : public Node {
};

class NodeB : public Node {
};

template<typename NodeType>
NodeType* CreateLL(int arr[], int size) {
    NodeType* head = new NodeType;
    head->data = arr[0];
    head->next = nullptr;
    NodeType* last = head;

    for (int i = 1; i < size; i++) {
        NodeType* temp = new NodeType;
        temp->data = arr[i];
        temp->next = nullptr;
        last->next = temp;
        last = temp;
    }

    return head;
}

template<typename NodeType>
NodeType* Merge(NodeType* firstA, NodeType* firstB) {
    NodeType* head = nullptr;
    NodeType* traverser = nullptr;

    if (firstA->data < firstB->data) {
        head = traverser = firstA;
        firstA = firstA->next;
    } else {
        head = traverser = firstB;
        firstB = firstB->next;
    }

    while (firstA != nullptr && firstB != nullptr) {
        if (firstA->data < firstB->data) {
            traverser->next = firstA;
            traverser = firstA;
            firstA = firstA->next;
        } 
        else {
            traverser->next = firstB;
            traverser = firstB;
            firstB = firstB->next;
        }
    }

    if (firstA != nullptr) {
        traverser->next = firstA;
    } else {
        traverser->next = firstB; 
    }

    return head;
}

void DisplayLL(Node* head){
        Node* p = head;
        while(p != NULL){
                cout<<p->data<<" ";
                p = p->next;
        }
        cout<<endl;
}

int main() {
    int arrA[] = {2, 8, 10, 15};
    int arrB[] = {4, 7, 12, 14};

    int nA = sizeof(arrA) / sizeof(arrA[0]);
    int nB = sizeof(arrB) / sizeof(arrB[0]);

    NodeA* headA = CreateLL<NodeA>(arrA, nA);
    DisplayLL(headA);

    NodeB* headB = CreateLL<NodeB>(arrB, nB);
    DisplayLL(headB);

    Node* HeadMerge = Merge<Node>(headA, headB);
    DisplayLL(HeadMerge);

    return 0;
}
