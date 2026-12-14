#include <iostream>
using namespace std;

// Structure of a node
struct Node
{
    int data;
    Node* next;
};

// Function to perform insertion sort
Node* insertionSort(Node* head)
{
    Node* sorted = NULL;
    Node* ptr1 = head;

    // Traverse the original linked list
    while (ptr1 != NULL)
    {
        // Save the next node
        Node* ptr2 = ptr1->next;

        // Insert at the beginning of sorted list
        if (sorted == NULL || ptr1->data < sorted->data)
        {
            ptr1->next = sorted;
            sorted = ptr1;
        }
        else
        {
            Node* ptr3 = sorted;

            // Find the correct position
            while (ptr3->next != NULL &&
                   ptr3->next->data <= ptr1->data)
            {
                ptr3 = ptr3->next;
            }

            // Insert node at its correct position
            ptr1->next = ptr3->next;
            ptr3->next = ptr1;
        }

        // Move to the next unsorted node
        ptr1 = ptr2;
    }

    return sorted;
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
    head = insertionSort(head);

    cout << "Sorted List: ";
    display(head);

    return 0;
}
