#include <iostream>
using namespace std;

// Node class
class Node {
public:
    int data;
    Node* next;
    Node* prev;

    Node(int value) {
        data = value;
        next = NULL;
        prev = NULL;
    }

    ~Node() {
        cout << "Deleting node with value: " << data << endl;
    }
};

// DoublyLinkedList class
class DoublyLinkedList {
private:
    Node* head;

public:
    // Constructor
    DoublyLinkedList() {
        head = NULL;
    }

    // Insert at end
    void insert(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
        } else {
            Node* temp = head;
            while (temp->next != NULL) {
                temp = temp->next;
            }
            temp->next = newNode;
            newNode->prev = temp;
        }
    }

    // Insert at beginning
    void insertAtBeginning(int value) {
        Node* newNode = new Node(value);
        if (head == NULL) {
            head = newNode;
        } else {
            newNode->next = head;
            head->prev = newNode;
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

        // If head needs to be deleted
        if (current->data == value) {
            head = current->next;
            if (head != NULL) {
                head->prev = NULL;
            }
            delete current;
            return;
        }

        // Otherwise search
        while (current != NULL && current->data != value) {
            current = current->next;
        }

        if (current == NULL) {
            cout << "Value not found!\n";
            return;
        }

        if (current->next != NULL) {
            current->next->prev = current->prev;
        }
        if (current->prev != NULL) {
            current->prev->next = current->next;
        }

        delete current;
    }

    // Display forward
    void displayForward() {
        Node* temp = head;
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->next;
        }
        cout << "NULL\n";
    }

    // Display backward
    void displayBackward() {
        if (head == NULL) {
            cout << "List is empty!\n";
            return;
        }

        Node* temp = head;
        while (temp->next != NULL) {
            temp = temp->next;
        }

        // Now traverse backward
        while (temp != NULL) {
            cout << temp->data << " <-> ";
            temp = temp->prev;
        }
        cout << "NULL\n";
    }

    // Destructor
    ~DoublyLinkedList() {
        Node* current = head;
        while (current != NULL) {
            Node* nextNode = current->next;
            delete current;
            current = nextNode;
        }
        cout << "DoublyLinkedList destroyed successfully.\n";
    }
};

// Main function
int main() {
    DoublyLinkedList list;

    list.insert(10);
    list.insert(20);
    list.insert(30);

    cout << "Forward: ";
    list.displayForward();

    list.insertAtBeginning(5);
    cout << "After inserting 5 at beginning (Forward): ";
    list.displayForward();

    cout << "Backward: ";
    list.displayBackward();

    list.remove(20);
    cout << "After deleting 20 (Forward): ";
    list.displayForward();

    cout << "Backward again: ";
    list.displayBackward();

    return 0;
}

