/*
    Following our deep dives into maps, priority queues, and hash maps, let's look at std::set. While a map stores key-value pairs, a std::set is designed to store unique individual values while maintaining a strict, sorted order automatically.
    
    The Core Nature & Red-Black Tree Structure
        Unique and Sorted Elements: Every element in a std::set is unique (no duplicates allowed) and is automatically arranged in ascending order based on its value.

        Under the Hood (Self-Balancing Binary Search Tree): Just like std::map, a std::set is implemented using a Red-Black Tree. In fact, under the hood, a std::set is essentially a std::map where the value type is identical to the key type (or where the value acts as its own key).

        Immutability of Elements: Once an element is inserted into a std::set, its value is constant (read-only). You cannot modify an element directly in-place because changing its value would break the sorted structure of the tree. To change a value, you must erase the old one and insert the new one.

    
    Time ComplexitiesBecause lookups, insertions, and deletions traverse a balanced binary search tree of height log N, their time complexities match those of std::map:
        insert(): O(log N) — Finds the correct sorted position and checks if the element already exists (rejecting duplicates).

        find(val): O(log N) — Performs a binary search-like traversal down the tree.

        erase(val): O(log N) — Locates and removes the node, then re-balances the tree.

        count(val): O(log N) — Returns 1 if the element exists, or 0 otherwise.3. Essential Methods & Code Examplestd::set shares the same powerful range-query capabilities as std::map due to its sorted nature:

*/
#include <iostream>
#include <set>

using namespace std;

int main() {
    // Declare a set of integers (automatically sorted, unique elements)
    set<int> numbers;

    // 1. Inserting elements
    numbers.insert(40);
    numbers.insert(10);
    numbers.insert(30);
    numbers.insert(20);
    numbers.insert(20); // Duplicate! This will be ignored.

    // 2. Traversing the set (Notice elements will print in sorted order: 10, 20, 30, 40)
    cout << "Sorted Set elements:" << endl;
    for (int x : numbers) {
        cout << x << " ";
    }
    cout << endl;

    // 3. Finding an element safely
    int target = 30;
    if (numbers.find(target) != numbers.end()) {
        cout << target << " exists in the set!" << endl;
    }

    // 4. Advanced Range Operations (lower_bound and upper_bound)
    // lower_bound: First element >= 25
    auto lb = numbers.lower_bound(25);
    if (lb != numbers.end()) {
        cout << "First element >= 25 is: *lb" << *lb << endl; // Output: 30
    }

    // 5. Deleting an element
    numbers.erase(10);

    return 0;
}
/*
    Variations: unordered_set and multiset
    Depending on your algorithmic requirements, C++ provides two close relatives to std::set:
        std::unordered_set
            Built on a hash table instead of a Red-Black Tree.
            
            Elements are not sorted, but insertions, deletions, and lookups drop to O(1) average time complexity.
            
            Ideal when you only need to check membership (e.g., "have I seen this number before?") and don't care about order.
        
        std::multiset:
            Built on a Red-Black Tree (elements are sorted).

            Allows duplicate elements (multiple identical values can coexist).

            Useful when you need to maintain a dynamically changing sorted list of numbers where duplicates matter (e.g., maintaining a sliding window median).

    
    Common Algorithm Use Cases for std::set
        Duplicate Removal: Instantly filtering unique elements out of an array or vector by passing them into a set.

        Membership Testing: Checking if an element exists in a collection in O(log N) time.

        Tracking Active States: Keeping track of currently active intervals, active coordinate points, or dynamic states in greedy/sweep-line algorithms.

*/