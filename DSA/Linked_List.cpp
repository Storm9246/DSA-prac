#include <iostream>
using namespace std;


//Single Linked List
class Node {
public:
    int data;
    Node* next;
};

class LL {
public:
    Node* create(Node* temp) {
        Node* new_node = new Node();
        int x;
        cout << "Enter Data in node: ";
        cin >> x;
        new_node->data = x;
        new_node->next = temp;
        return new_node;
    }

    void traverse(Node* temp) {
        while (temp != NULL) {
            cout << temp->data << endl;
            temp = temp->next;
        }
    }

    void printReverse(Node* head)

    {

        // Base case
        if (head == NULL)
        {
            return;
        }
        // print the list after head node
        printReverse(head->next);
        // After everything else is printed, print head
        cout << head->data << endl;

    }
};

int main() {
    Node* head = new Node();
    head = NULL; 
    LL ll;

    int x = 1;

    while (x == 1) 
    {  
        head = ll.create(head); 
        cout << "Enter 1 to add another node, 0 to stop: ";
        cin >> x;
    }

    cout << "\nLinked list contents:\n";
    ll.traverse(head);

    ll.printReverse(head);

    return 0;
}
