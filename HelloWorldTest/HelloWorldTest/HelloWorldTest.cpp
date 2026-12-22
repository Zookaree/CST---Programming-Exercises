// HelloWorldTest.cpp : This file contains the 'main' function. Program execution begins and ends there.
//

#include <iostream>

// A Node is one item in the linked list.
// It stores a number and a pointer to the next Node in the list.
class Node
{
public:
    int value;      // The number stored in this node.
    Node* next;     // The location of the next node in the list.

    // Create a node with a value and make it point to nothing initially.
    explicit Node(int value) : value(value), next(nullptr) {}
};

// The LinkedList class manages a chain of Nodes.
class LinkedList
{
private:
    Node* head = nullptr; // Points to the first node in the list.

public:
    // The destructor runs automatically when the list is no longer needed.
    // It deletes every node so the memory used by the list is released.
    ~LinkedList()
    {
        while (head != nullptr)
        {
            Node* nodeToDelete = head; // Remember the current first node.
            head = head->next;         // Move head to the next node.
            delete nodeToDelete;       // Remove the old node from memory.
        }
    }

    // Add a new node to the end of the list.
    void append(int value)
    {
        Node* newNode = new Node(value); // Create a node with the given value.

        // If the list is empty, the new node becomes the first node.
        if (head == nullptr)
        {
            head = newNode;
            return;
        }

        // Start at the first node and follow the links until the last node.
        Node* current = head;
        while (current->next != nullptr)
        {
            current = current->next;
        }

        // Connect the last node to the new node.
        current->next = newNode;
    }

    // Visit each node from first to last and display its value.
    void traverse() const
    {
        Node* current = head;
        while (current != nullptr)
        {
            std::cout << current->value << ' ';
            current = current->next; // Move to the next node.
        }
        std::cout << '\n';
    }
};

int main()
{
    // Create an empty linked list.
    LinkedList list;

    // Add five values to the list in this order.
    list.append(98);
    list.append(86);
    list.append(12);
    list.append(31);
    list.append(45);

    // Start at the first node and print every value in the list.
    list.traverse();

    return 0;
}

// Run program: Ctrl + F5 or Debug > Start Without Debugging menu
// Debug program: F5 or Debug > Start Debugging menu

// Tips for Getting Started: 
//   1. Use the Solution Explorer window to add/manage files
//   2. Use the Team Explorer window to connect to source control
//   3. Use the Output window to see build output and other messages
//   4. Use the Error List window to view errors
//   5. Go to Project > Add New Item to create new code files, or Project > Add Existing Item to add existing code files to the project
//   6. In the future, to open this project again, go to File > Open > Project and select the .sln file
