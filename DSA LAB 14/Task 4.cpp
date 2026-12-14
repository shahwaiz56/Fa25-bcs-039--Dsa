#include <iostream>
using namespace std;

// Structure of a node
struct Node
{
    int data;
    Node* next;
};

// Function to perform selection sort
void selectionSort(Node* head)
{
    Node* ptr1 = head;

    // Traverse the linked list
    while (ptr1 != NULL)
    {
        Node* minNode = ptr1;
        Node* ptr2 = ptr1->next;

        // Find the smallest element
        while (ptr2 != NULL)
        {
            if (ptr2->data < minNode->data)
            {
                minNode = ptr2;
            }

            ptr2 = ptr2->next;
        }

        // Swap data with the smallest node
        if (minNode != ptr1)
        {
            int temp = ptr1->data;
            ptr1->data = minNode->data;
            minNode->data = temp;
        }

        // Move to the next node
        ptr1 = ptr1->next;
    }
}

// Function to display linked list
void display(Node* head)
{
    Node* ptr1 = head;

    while (ptr1 != NULL)
    {
        cout << ptr1->data << " -> ";
        ptr1 = ptr1->next;
    }

    cout << "NULL" << endl;
}

int main()
{
    // Create a linked list
    Node* head = new Node{40, NULL};
    head->next = new Node{20, NULL};
    head->next->next = new Node{10, NULL};
    head->next->next->next = new Node{50, NULL};
    head->next->next->next->next = new Node{30, NULL};

    cout << "Original List: ";
    display(head);

    // Sort the linked list
    selectionSort(head);

    cout << "Sorted List: ";
    display(head);

    return 0;
}
