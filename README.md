Week 2 - Linked Lists, Stack and Queue
Internship Task

This repository contains my Week 2 Data Structures and Algorithms programs completed using C++.

Topics Covered
Singly Linked List
Linked List Insertion and Deletion
Stack using Linked List
Queue using Array
Reversing a Linked List using Stack
Undo and Redo using Stack
Programs
1. Singly Linked List

Implements a singly linked list with insertion, deletion, and display operations.

File: 01_singly_linked_list.cpp

Sample Output:

Linked List: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
Node deleted successfully.
Linked List: 10 -> 20 -> 40 -> 50 -> NULL
2. Stack Using Linked List

Implements a stack using a linked list with push, pop, peek, and display operations.

File: 02_stack_using_linked_list.cpp

Sample Output:

Stack: 50 40 30 20 10
Top element: 50
50 popped from stack.
Stack: 40 30 20 10
3. Queue Using Array

Implements a queue using an array with enqueue, dequeue, and display operations.

File: 03_queue_using_array.cpp

Sample Output:

Queue: 10 20 30 40 50
10 removed from queue.
Queue: 20 30 40 50
4. Reverse Linked List Using Stack

Reverses a linked list using stack-based logic.

File: 04_reverse_linked_list.cpp

Sample Output:

Original linked list: 10 -> 20 -> 30 -> 40 -> 50 -> NULL
Reversed linked list: 50 -> 40 -> 30 -> 20 -> 10 -> NULL
5. Undo-Redo Text Editor

A mini-project that demonstrates the use of two stacks to implement Undo and Redo functionality in a text editor simulation.

File: 05_undo_redo_text_editor.cpp

Sample Output:

Current Text: Hello World
Undo performed.
Current Text: Hello
Redo performed.
Current Text: Hello World
Technologies Used
C++
Visual Studio Code
How to Run

Compile any C++ program using:

g++ filename.cpp -o output

Then run the compiled program:

.\output.exe
Example
g++ 01_singly_linked_list.cpp -o singly_linked_list
.\singly_linked_list.exe
Project Structure
Week2_DSA
│
├── 01_singly_linked_list.cpp
├── 02_stack_using_linked_list.cpp
├── 03_queue_using_array.cpp
├── 04_reverse_linked_list.cpp
├── 05_undo_redo_text_editor.cpp
└── README.md
Author

Pranaya Patil