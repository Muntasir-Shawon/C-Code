#include "quetype.h"
#include <iostream>
using namespace std;

// Function to rearrange the queue
template <class ItemType>
void RearrangeQueue(QueType<ItemType>& queue, int length) {
    if (length % 2 != 0) {
        cout << "The length of the queue must be even." << endl;
        return;
    }

    QueType<ItemType> tempQueue;
    ItemType item;
    int halfLength = length / 2;

    // Step 1: Enqueue the first half of the queue into the temporary queue
    for (int i = 0; i < halfLength; i++) {
        queue.Dequeue(item);
        tempQueue.Enqueue(item);
    }

    // Step 2: Rearrange the elements as described
    while (!tempQueue.IsEmpty()) {
        tempQueue.Dequeue(item);
        queue.Enqueue(item);
        queue.Dequeue(item);
        queue.Enqueue(item);
    }
}

// Function to print the queue
template <class ItemType>
void PrintQueue(QueType<ItemType>& queue) {
    QueType<ItemType> tempQueue;
    ItemType item;

    // Dequeue all items from the queue and print them
    while (!queue.IsEmpty()) {
        queue.Dequeue(item);
        cout << item << " ";
        tempQueue.Enqueue(item);
    }
    cout << endl;

    // Re-enqueue the items back to the original queue
    while (!tempQueue.IsEmpty()) {
        tempQueue.Dequeue(item);
        queue.Enqueue(item);
    }
}

int main() {
    // Test case 1
    QueType<int> queue1;
    queue1.Enqueue(1);
    queue1.Enqueue(2);
    queue1.Enqueue(3);
    queue1.Enqueue(4);
    queue1.Enqueue(5);
    queue1.Enqueue(6);

    cout << "Original Queue 1: ";
    PrintQueue(queue1);

    RearrangeQueue(queue1, 6);

    cout << "Rearranged Queue 1: ";
    PrintQueue(queue1);

    // Test case 2
    QueType<int> queue2;
    for (int i = 51; i <= 60; i++) {
        queue2.Enqueue(i);
    }

    cout << "Original Queue 2: ";
    PrintQueue(queue2);

    RearrangeQueue(queue2, 10);

    cout << "Rearranged Queue 2: ";
    PrintQueue(queue2);

    return 0;
}
