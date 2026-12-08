# Linked List and Priority Queue

This C++ project implements a singly linked list and builds a priority queue on top of it.

The queue keeps items in ascending priority order. It supports adding and removing items, checking the front item, moving an item forward one place, clearing the queue, and making a separate copy.

## Files

- `list.h` and `list.cpp` — linked-list types and operations
- `pqueue.h` and `pqueue.cpp` — priority queue operations
- `main.cpp` — a short example that exercises the queue

## Build

```bash
g++ -std=c++11 -Wall -Wextra -pedantic main.cpp list.cpp pqueue.cpp -o priority-queue-demo
```

## Run

```bash
./priority-queue-demo
```

The example adds several items, prints the queue, nudges an item forward, makes a copy, and removes the front item.