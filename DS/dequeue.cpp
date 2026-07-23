/*
    The Core Nature & Chunked Memory Architecture
        Double-Ended Operations: You can push, pop, insert, and access elements at both the front and the back of the container with high efficiency.
        Under the House (How it actually works):
            Unlike a std::vector which requires a single, unbroken block of contiguous memory, a std::deque is implemented as a sequence of multiple fixed-size contiguous memory blocks (often called chunks or pages), managed by a central controller (an array of pointers to those blocks).
            This clever design avoids the massive performance penalty of reallocating and copying an entire massive block of memory every time a vector runs out of space and needs to grow.
        
        Random Access: Just like a vector, std::deque supports fast O(1) random access via indices (dq[i]) by mathematically computing which internal chunk and offset a given index belongs to.
    
    Time Complexities
    Because of its chunked architecture, its time complexities balance sequential flexibility with array-like lookups:
        Random Access (dq[i], at()): O(1) — Extremely fast, though slightly slower than a vector due to the extra pointer indirection.
        Insert / Delete at Ends (push_back, pop_back, push_front, pop_front): O(1) — Extremely fast at both boundaries.
        Insert / Delete in the Middle (insert(), erase()): O(N) — Requires shifting subsequent elements within the chunks, just like a vector.
    
    Essential Methods & Code Example
    std::deque combines the best features of vectors and queues into a single container:
*/
#include <iostream>
#include <deque>

using namespace std;

int main() {
    // Declare a deque of integers
    deque<int> dq;

    // 1. Inserting at both ends
    dq.push_back(20);  // Deque: [20]
    dq.push_back(30);  // Deque: [20, 30]
    dq.push_front(10); // Deque: [10, 20, 30]
    dq.push_front(5);  // Deque: [5, 10, 20, 30]

    // 2. Random Access (Just like a vector)
    cout << "Element at index 2: " << dq[2] << endl; // Output: 20

    // 3. Accessing boundaries
    cout << "Front: " << dq.front() << endl; // Output: 5
    cout << "Back: " << dq.back() << endl;   // Output: 30

    // 4. Removing from both ends
    dq.pop_front(); // Removes 5. Deque is now [10, 20, 30]
    dq.pop_back();  // Removes 30. Deque is now [10, 20]

    // 5. Traversing the deque
    cout << "Remaining elements: ";
    for (int x : dq) {
        cout << x << " ";
    }
    cout << endl; // Output: 10 20

    return 0;
}
/*
    Vector vs. Deque: When Should You Use Which?
        Use std::vector by default: Vectors have strictly contiguous memory, making them friendlier to CPU caching hardware, more compact, and interoperable with legacy C-style APIs (arr.data()). Use vectors unless you explicitly need front-insertion performance.
        Use std::deque when:
            You need frequent insertions and deletions at both the beginning and the end of the sequence (e.g., implementing a work-stealing queue or a sliding window algorithm).
            You are dealing with massive datasets where growing a vector would trigger continuous costly reallocations, but you still require O(1) random indexing.
*/