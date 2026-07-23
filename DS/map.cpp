/*
    Following our deep dives into hash maps (unordered_map) and priority queues, let's look at std::map. While an unordered map uses a hash table for fast average-case performance, a standard std::map provides a crucial guarantee: its keys are always kept in a strict, sorted order.
    The Core Nature & Red-Black Tree Structure
        Sorted Key-Value Storage: Every element in a std::map is a key-value pair (std::pair<const Key, T>). As you insert elements, the map automatically organizes and sorts them based on their keys (in ascending order by default).
        
        Under the Hood (Self-Balancing Binary Search Tree): Unlike hash maps that use buckets and hash functions, std::map is typically implemented using a Red-Black Tree.
            A Red-Black Tree is a self-balancing binary search tree where every node maintains a color bit (red or black) to ensure the tree remains balanced during insertions and deletions, preventing it from degenerating into a linear linked list.
        
        No Hashing Required: Because it relies on comparisons (using the < operator by default) rather than hash functions, it doesn't suffer from hash collisions and works with any data type that supports a strict weak ordering comparison.
    
    Time Complexities
    Because lookups, insertions, and deletions traverse a balanced binary search tree of height log N, their time complexities differ from hash maps:
        insert() / emplace(): O(log N) — Finds the correct sorted position in the tree and balances it.

        find(key): O(log N) — Performs a binary search-like traversal down the tree.

        erase(key): O(log N) — Locates and removes the node, then re-balances the tree.

        operator[]: O(log N) — Searches for the key; if it doesn't exist, it inserts a new default-valued node in O(log N) time.

        Essential Methods & Code Examplestd
    ::map shares many interface similarities with unordered_map, but adds powerful range-based methods due to its sorted nature:
*/
#include <iostream>
#include <map>
#include <string>

using namespace std;

int main() {
    // Declare a map with string keys and int values (automatically sorted by key)
    map<string, int> leaderboard;

    // 1. Inserting elements
    leaderboard["Charlie"] = 1500;
    leaderboard["Alice"] = 2200;
    leaderboard["Bob"] = 1800;
    leaderboard.insert({"David", 1200});

    // 2. Traversing the map (Notice elements will print in alphabetical order of keys)
    cout << "Leaderboard (Sorted):" << endl;
    for (const auto& pair : leaderboard) {
        cout << pair.first << ": " << pair.second << endl;
    }
    // Output order: Alice, Bob, Charlie, David

    // 3. Finding an element safely
    auto it = leaderboard.find("Bob");
    if (it != leaderboard.end()) {
        cout << "\nFound Bob with score: " << it->second << endl;
    }

    // 4. Advanced Range Operations (Unique to ordered containers)
    // lower_bound: Returns iterator to the first element >= "B"
    auto lb = leaderboard.lower_bound("B");
    if (lb != leaderboard.end()) {
        cout << "First key >= 'B': " << lb->first << endl; // Output: Bob
    }

    // 5. Deleting an element
    leaderboard.erase("Charlie");

    return 0;
}
/*
    Special Features: lower_bound and upper_bound
    Because a std::map is always sorted, it provides logarithmic range-query capabilities that hash maps cannot match efficiently:
        lower_bound(key): Returns an iterator pointing to the first element whose key is greater than or equal to key.

        upper_bound(key): Returns an iterator pointing to the first element whose key is strictly greater than key.

        Use case: Perfect for interval scheduling, timeline queries, or finding elements within a specific range [X, Y] in O(log N + K) time (where K is the number of elements in the range).

    When to Choose std::map vs std::unordered_map?
        Choose std::unordered_map when: You only need rapid lookups (O(1) average) and insertion/deletion speed, and you do not care about the order of the keys.
        
        Choose std::map when:
            You need the keys to remain sorted automatically.
            You need to perform range queries (e.g., lower_bound / upper_bound).
            You want to avoid the worst-case hash collision performance degradation of hash tables (though rare, std::map guarantees strict O(log N) worst-case behavior).
*/
