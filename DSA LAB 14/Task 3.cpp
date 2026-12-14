#include <iostream>
using namespace std;

// Structure of a node
struct Node
{
    int data;
    Node* next;
};

// Function to perform bubble sort
void bubbleSort(Node* head)
{
    if (head == NULL)
        return;

    bool swapped;
    Node* ptr1;

    do
    {
        swapped = false;
        ptr1 = head;

        // Traverse the linked list
        while (ptr1->next != NULL)
        {
            // Compare two adjacent nodes
            if (ptr1->data > ptr1->next->data)
            {
                // Swap the data of nodes
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;

                swapped = true;
            }

            // Move to the next node
            ptr1 = ptr1->next;
        }

    } while (swapped);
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
    bubbleSort(head);

    cout << "Sorted List: ";
    display(head);

    return 0;
}
