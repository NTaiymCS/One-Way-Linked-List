#ifndef PQUEUE_H
#define PQUEUE_H

#include "list.h"

void pq_init(List& L);
void pq_print(List L);
int pq_front(List L);
void pq_dequeue(List& L);
void pq_enqueue(List& L, int ID, int priority);
void pq_nudge(List& L, int ID);
void pq_clear(List& L);
List pq_duplicate(List L);

#endif
