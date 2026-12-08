#ifndef LIST_H
#define LIST_H

struct NodeData {
    int ID;
    int Priority;
};

struct Node {
    NodeData Data;
    Node *Next;
};

struct List {
    int Count;
    Node *Head;
};

void init_list(List& L);
void print_list(List L);
void push_back_list(List& L, NodeData d);
void push_front_list(List& L, NodeData d);
void free_list(List& L);
int search_list(List L, int ID);
NodeData retrieve_from_list(List L, int pos);
NodeData remove_from_list(List& L, int pos);

#endif
