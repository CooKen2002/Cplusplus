/*
    The Core Nature & Hash Table Concept
        Key-Value Storage: Unlike arrays where elements are indexed by numbers (0, 1, 2...), a hash map allows you to index elements using any unique key (e.g., a string name mapped to an int age).
        Under the Hood (How it works):
            The Hash Function: When you pass a key into the map, it goes through a mathematical algorithm called a hash function.

            The Bucket Array: The hash function converts your key into a large integer code, which is then mapped to a specific slot (called a bucket) in an internal array.

        Average $O(1)$ Time Complexity: Because the hash function directly computes the memory location of your key, you don't need to search through elements sequentially. Lookups, insertions, and deletions take $O(1)$ time on average.
    
    Handling Collisions (The Behind-the-Scenes Reality)
    - Since a hash function compresses an infinite number of possible keys into a finite number of buckets, collisions happen (two different keys might result in the same bucket index).
        Chaining: C++ handles collisions using separate chaining. If two keys hash to the same bucket, the map stores them in a linked list (or tree structure) inside that specific bucket.

        Worst-Case Complexity: If all keys collide into the same bucket, the hash map degrades into looking through a linked list, dropping the time complexity to $O(N)$. However, standard hash functions make this extremely rare.

    Essential Methods & Complexity    
        insert({key, val}) or map[key] = val: Adds or updates a key-value pair ($O(1)$ average).

        erase(key): Removes a key-value pair ($O(1)$ average).

        find(key): Searches for a key. Returns an iterator to the element, or map.end() if the key does not exist ($O(1)$ average).

        count(key): Returns 1 if the key exists, or 0 if it doesn't.

        empty() / size(): Checks status or total elements.

*/
#include <iostream>
#include <unordered_map>
#include <string>

using namespace std;

int main() {
    // Declare an unordered_map with string keys and int values
    unordered_map<string, int> phoneBook;

    // 1. Inserting elements
    phoneBook["Alice"] = 12345;
    phoneBook["Bob"] = 67890;
    phoneBook.insert({"Charlie", 55555});

    // 2. Accessing elements using operator[]
    cout << "Alice's number: " << phoneBook["Alice"] << endl;

    // 3. Safe lookup using find()
    string target = "David";
    if (phoneBook.find(target) != phoneBook.end()) {
        cout << target << " found!" << endl;
    } else {
        cout << target << " not found in phone book." << endl;
    }

    // 4. Traversing an unordered_map (Order of elements is completely random!)
    cout << "\nAll entries:" << endl;
    for (const auto& pair : phoneBook) {
        cout << pair.first << ": " << pair.second << endl;
    }

    // 5. Deleting an element
    phoneBook.erase("Bob");

    return 0;
}
/*
    Critical Gotchas & Differences: unordered_map vs map
        Ordering: std::unordered_map is completely unsorted. Elements appear in random order based on their hash values. If you need keys kept in sorted order (e.g., alphabetical), use std::map (which is built on a Red-Black Tree with $O(\log N)$ performance).
        
        The operator[] Trap: Using map[key] to check if a key exists can accidentally insert that key with a default value (0 for numbers) if it isn't already there. Always use .find() or .count() when you only want to check for existence without modifying the map.
        
*/