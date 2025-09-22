#include <iostream>
using namespace std;

// Node class
class Node {
public:
    int data;
    Node* next;

    Node(int value) {
        data = value;
        next = NULL;
    }

    ~Node() {
        cout << "Deleting node with value: " << data << endl;
    }
};

// CircularLinkedList class
class CircularLinkedList {
private:
    Node* head;

public:
    // Constructor
    CircularLinkedList() {
        head = NULL;
    }

    // Insert at end
    void insert(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            newNode->next = head; // point to itself
        } else {
            Node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
        }
    }

    // Insert at beginning
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
            newNode->next = head;
        } else {
            Node* temp = head;
            while (temp->next != head) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->next = head;
            head = newNode;
        }
    }

    // Delete a value
    void remove(int value) {
        if (head == NULL) {
            cout << "List is empty!\n";
            return;
        }

        Node* current = head;
        Node* prev = NULL;

        // If head needs to be deleted
        if (head->data == value) {
            if (head->next == head) { // only one node
                delete head;
                head = NULL;
                return;
            }

            // find last node to fix its link
            Node* last = head;
            while (last->next != head) {
                last = last->next;
            }

            Node* temp = head;
            head = head->next;
            last->next = head;
            delete temp;
            return;
        }

        // Otherwise search
        do {
            prev = current;
            current = current->next;
        } while (current != head && current->data != value);

        if (current == head) {
            cout << "Value not found!\n";
            return;
        }

        prev->next = current->next;
        delete current;
    }

    // Display list
    void display() {
        if (head == NULL) {
            cout << "List is empty!\n";
            return;
        }

        Node* temp = head;
        do {
            cout << temp->data << " -> ";
            temp = temp->next;
        } while (temp != head);
        cout << "(back to head)\n";
    }

    // Destructor
    ~CircularLinkedList() {
        if (head == NULL) return;

        Node* current = head->next;
        while (current != head) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
        delete head;
        cout << "CircularLinkedList destroyed successfully.\n";
    }
};

// Main function
int main() {
    CircularLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    cout << "Circular Linked List: ";
    list.display();

    list.insertAtBeginning(5);
    cout << "After inserting 5 at beginning: ";
    list.display();

    list.remove(20);
    cout << "After deleting 20: ";
    list.display();

    list.remove(5);
    cout << "After deleting 5: ";
    list.display();

    return 0;
}

