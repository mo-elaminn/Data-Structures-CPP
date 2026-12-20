# Data-Structures-CPP
Data Structures in C++

A clean, object-oriented implementation of fundamental data structures built from scratch in C++, focusing on manual memory management, pointer manipulation, and safe resource handling.

Implemented Data Structures


1. Singly Linked List (SinglyLinkedList.h)

• Insertion: InsertFirst, Append, InsertBefore, InsertAt
• Deletion: Delete (by value), DeleteAt (by index)
• Traversal & Search: display, isFound, GetAt, count, getlength
• Manipulation: Reverse (in-place pointer reversal)
• Memory Safety: Custom destructor for full heap cleanup, encapsulated private state, and deleted copy operations to prevent shallow-copy memory leaks.

Upcoming Implementations

• [ ] Stack (Array & Linked List implementations)
• [ ] Queue (Circular Array & Linked List implementations)
• [ ] Binary Search Tree (BST)
• [ ] Hash Table (Chaining)

Engineering Principles Applied

• Strict encapsulation (private internal state)
• Manual dynamic memory allocation (new / delete) without memory leaks
• Prevention of shallow-copy bugs (= delete)
