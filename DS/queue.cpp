/*
    The Core Nature & FIFO Principle
        FIFO (First In, First Out): Think of a physical queue or line of people at a ticketing counter. The person who arrives first is served first, and new people join at the very back.
        Two Operational Ends: Unlike a stack which only exposes one end (the top), a queue operates at both ends:
            Elements are inserted at the back (tail).

            Elements are removed from the front (head).

        No Random Access: Just like a stack, a std::queue does not permit direct indexing (no q[i]) or iterators. You can only inspect or modify the boundaries.

        Under the Hood (Adapter Pattern): Like std::stack, std::queue is a container adaptor. By default, it wraps around a std::deque (double-ended queue), which natively supports fast insertions at the back and fast removals from the front in $O(1)$ time.

    
    Essential Methods & Complexity
    - All core operations on a queue run in strict $O(1)$ time complexity:
        push(val): Inserts an element at the back of the queue.

        pop(): Removes the element at the front of the queue (returns void, does not return the value).

        front(): Returns a reference to the element at the front without removing it.

        back(): Returns a reference to the element at the back without removing it.

        empty(): Returns true if the queue contains no elements, otherwise false.

        size(): Returns the number of elements currently stored in the queue.

*/
#include <iostream>
#include <queue>

using namespace std;

int main() {
    queue<int> q;

    // Pushing elements into the queue
    q.push(10); // Queue: [10] (Front is 10, Back is 10)
    q.push(20); // Queue: [10, 20] (Front is 10, Back is 20)
    q.push(30); // Queue: [10, 20, 30] (Front is 10, Back is 30)

    cout << "Size of queue: " << q.size() << endl; // Output: 3

    // Inspecting front and back elements
    cout << "Front element: " << q.front() << endl; // Output: 10
    cout << "Back element: " << q.back() << endl;   // Output: 30

    // Removing the front element
    q.pop(); // Removes 10. New front is 20.
    cout << "New front after pop: " << q.front() << endl; // Output: 20

    // Traversing a queue (Note: This empties the queue as you go)
    while (!q.empty()) {
        cout << q.front() << " ";
        q.pop();
    }
    // Output: 20 30

    return 0;
}
/*
    Common Algorithm Use Cases for Queues
    - Queues are foundational data structures utilized heavily in graph theory, scheduling, and system simulation:
        BFS (Breadth-First Search): The quintessential algorithm for traversing trees and graphs level-by-level, finding the shortest path in unweighted graphs, or tracking coordinates in grid-based problems.

        Level Order Traversal: Visiting nodes of a binary tree level by level from top to bottom, left to right.

        Task Scheduling & Buffering: Managing asynchronous operations, print jobs, or request handling where order of arrival must be preserved.

        Sliding Window Maximum / Minimum: Optimized versions of sliding window algorithms often use monotonic deques (closely related to queues) to achieve $O(N)$ runtime.

*/