#include "pqueue.h"

#include <iostream>

int main() {
    List queue;
    pq_init(queue);

    pq_enqueue(queue, 101, 10);
    pq_enqueue(queue, 102, 5);
    pq_enqueue(queue, 103, 15);

    std::cout << "Queue after enqueue operations:" << std::endl;
    pq_print(queue);
    std::cout << "Front ID: " << pq_front(queue) << std::endl;

    pq_nudge(queue, 103);
    std::cout << "Queue after nudging ID 103 forward:" << std::endl;
    pq_print(queue);

    List duplicate = pq_duplicate(queue);
    std::cout << "Copied queue:" << std::endl;
    pq_print(duplicate);

    pq_dequeue(queue);
    std::cout << "Queue after dequeue:" << std::endl;
    pq_print(queue);

    pq_clear(queue);
    pq_clear(duplicate);
    return 0;
}
