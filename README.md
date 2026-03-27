# DATA STRUCTURES LAB WORK

## CSC 301-Data Structure

Lab assignments implementing core data structures and recursion in C++.

---

## Question 1: Custom LinkedList

#### How Are The Linked List Operations Managed In Memory?

Linked list operations are managed in memory through dynamic allocation of non-contiguous memory blocks (called nodes), which are then logically connected using pointers. This dynamic approach allows the list to grow or shrink at runtime without needing to shift elements in memory.

When you call new Node(), the operating system finds an available pocket of memory large enough to hold the data and a pointer. The "management" of these nodes relies entirely on pointers. To insert a node, you simply update the memory address stored in the next pointer of the preceding node to point to the new node's heap address.

Because these nodes are manually allocated on the heap, they do not disappear when a function ends (unlike local variables on the Stack). This necessitates manual deallocation using the delete operator; otherwise, the memory remains "claimed" even if the program loses the pointer to it, resulting in a memory leak.

---

## Question 2: Recursion

#### Comparison: Recursion vs. Iteration

The choice between recursion and iteration is a trade-off between code readability and resource efficiency. Iteration uses control structures like for or while loops to repeat a process, maintaining a single set of local variables. This makes it highly memory-efficient, as it avoids the overhead of multiple function calls. In contrast, recursion solves a problem by having a function call itself with a smaller input, relying on the system call stack to manage state.
Recursion is often preferred in scenarios involving self-similar subproblems or complex data structures like Trees and Graphs. For instance, traversing a directory of folders or searching a binary tree is intuitively recursive; the code remains clean and mirrors the mathematical definition of the problem. However, recursion carries the risk of a Stack Overflow if the depth is too great, and it is generally slower due to the overhead of pushing and popping frames from the stack.

---

## Build and Run

From the project's root:

```bash
    #Example on how to build and run the code
    g++ linked_list -o linked_list
    ./linked_list

```
