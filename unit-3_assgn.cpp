#include <iostream>
using namespace std;

// Define structure for a node
struct Node
{
    int data;
    Node *next;
};

// Function to insert a node at the beginning
void insertAtBeginning(Node *&head, int value)
{
    // Create a new node
    Node *newNode = new Node;

    // Store data in the new node
    newNode->data = value;

    // Check whether the list is empty
    if (head == NULL)
    {
        newNode->next = NULL;
        head = newNode;
    }
    else
    {
        // Link the new node to the current head
        newNode->next = head;

        // Update head to the new node
        head = newNode;
    }

    cout << "Node inserted successfully.\n";
}

// Function to display the linked list
void display(Node *head)
{
    Node *temp = head;

    cout << "Linked List: ";

    while (temp != NULL)
    {
        cout << temp->data << " -> ";
        temp = temp->next;
    }

    cout << "NULL\n";
}

int main()
{
    Node *head = NULL;
    int value, choice;

    do
    {
        cout << "\n1. Insert at Beginning";
        cout << "\n2. Display Linked List";
        cout << "\n3. Exit";
        cout << "\nEnter your choice: ";
        cin >> choice;

        switch (choice)
        {
            case 1:
                cout << "Enter data: ";
                cin >> value;
                insertAtBeginning(head, value);
                break;

            case 2:
                display(head);
                break;

            case 3:
                cout << "Program terminated.\n";
                break;

            default:
                cout << "Invalid choice!\n";
        }

    } while (choice != 3);

    return 0;
}
