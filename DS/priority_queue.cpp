/*
    Following our exploration of standard queues and hash maps, let's look at std::priority_queue. 
    While a standard queue follows strict FIFO (First In, First Out) ordering, a priority queue introduces a hierarchy: elements are served based on their priority rather than their arrival time.
    
    The Core Nature & Binary Heap Structure
        Priority-Based Ordering: Every time you insert an element, it gets placed according to its value. The element with the highest priority is always positioned at the front (the top) for immediate retrieval.
        
        Under the Hood (Binary Heap): Unlike a sorted vector or a tree, a priority queue is typically implemented as a Binary Heap (specifically, a binary max-heap by default) stored inside an underlying container (usually a std::vector).
            A heap is a complete binary tree where every parent node is greater than or equal to its children (in a max-heap).
        
        No Random Access: Just like stacks and queues, you cannot access elements in the middle. You can only view or remove the top-priority element.
    
    Time Complexities
    Because it relies on a heap structure rather than a linear scan or a sorted array, operations are exceptionally efficient:
        push(val) (Insertion): O(\log N) — Adds the element to the end of the internal tree and "percolates" (bubbles) it up to its correct heap position.

        pop() (Removal): O(\log N) — Removes the top element, swaps the last element to the top, and "percolates" it down to restore the heap property.

        top() (Inspection): O(1) — Instantly returns a reference to the highest-priority element at the root.

        empty() / size(): O(1).

    Syntax and Customization (Max-Heap vs. Min-Heap)
    By default, C++ creates a Max-Heap, meaning the largest value has the highest priority and sits at the top.
*/
#include <iostream>
#include <queue>
#include <vector>

using namespace std;

void demo_priority_queue() {
    priority_queue<int> maxHeap; // Max-heap by default
    maxHeap.push(10);
    maxHeap.push(30);
    maxHeap.push(20);

    cout << "Top element: " << maxHeap.top() << endl; // Output: 30 (Largest)
    maxHeap.pop(); // Removes 30
    cout << "New top: " << maxHeap.top() << endl;     // Output: 20
    return ;
}
/*
    Customizing into a Min-Heap
    If you want the smallest element to have the highest priority (e.g., for shortest path algorithms), you must pass custom template arguments specifying the underlying container and the comparator (std::greater)
*/
void demo_priority_queue2(){
    // Syntax for a Min-Heap
    // priority_queue<Type, Container, Comparator>
    priority_queue<int, vector<int>, greater<int>> minHeap;
    
    minHeap.push(10);
    minHeap.push(30);
    minHeap.push(20);
    
    cout << "Top element: " << minHeap.top() << endl; // Output: 10 (Smallest)
    minHeap.pop(); // Removes 10
    cout << "New top: " << minHeap.top() << endl;     // Output: 20
    return;
}

int main() {
    demo_priority_queue();
    demo_priority_queue2();  
}
/*
    Common Algorithm Use CasesPriority queues are critical workhorses in advanced graph theory and algorithmic optimization:
        Dijkstra's Shortest Path Algorithm: Uses a min-heap to always greedily pick the unvisited node with the currently known shortest distance.

        Prim's and Kruskal's Minimum Spanning Tree: Efficiently extracts the minimum weight edge to grow a spanning tree.

        Finding the K-th Largest / Smallest Element: By maintaining a min-heap of size K, you can process millions of numbers streams in O(N \log K) time.

        Merge K Sorted Lists/Arrays: Merging multiple sorted data streams efficiently by tracking their current minimum elements simultaneously.
*/