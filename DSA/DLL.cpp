#include<iostream>
//Double Linked List
using namespace std;

class Node
{
    public:
        int data;
        Node* next;
        Node* previous;
};

class DLL
{
    public:
        Node* Insert_First(Node* temp, int data)
        {
            Node* new_node = new Node();
            new_node->data = data;
            new_node->previous = NULL;
            new_node->next = temp;
            if (temp != nullptr) 
            {                        
                temp->previous = new_node;// guard against empty list
            }

            return new_node;
        }

        void traverse(Node* temp)
        {
            while(temp != NULL)
            {
                cout << temp->data;
                temp = temp->next;
            }
        }

        void traverse_Reverse(Node* temp)
        {
            while(temp != NULL)
            {
                cout << temp->data;
                temp = temp->previous;
            }
        }

        // ~DLL()
        // {
        //     Node* curr = head;
        //     while (curr != nullptr)
        //     {
        //         Node* nextNode = curr->next;
        //         delete curr;
        //         curr = nextNode;
        //     }
        // }
};