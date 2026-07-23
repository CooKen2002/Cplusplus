/*
    Continuing our exploration of C++ standard containers and data structures, let's look at std::bitset. Unlike standard arrays or vectors where the smallest addressable unit of memory is a byte (char, int, etc.), std::bitset is a specialized container designed to store and manipulate a fixed sequence of individual bits, where each bit occupies precisely one single bit of memory.
    The Core Nature & Memory Optimization
        Bit-Level Storage: In a standard std::vector<bool>, C++ often optimizes space by packing 8 boolean values into a single byte, but it still behaves like a dynamic container. In contrast, std::bitset<N> is a fixed-size array of bits whose size N must be known at compile-time.
        
        Massive Memory Savings: If you need to track the status of $1,000,000$ items (e.g., whether a number has been visited or an item is present):
            Using a bool array or vector costs $1,000,000 \text{ bytes} \approx 1 \text{ MB}$.

            Using a std::bitset costs only $1,000,000 \text{ bits} \approx 125 \text{ KB}$ (an 8x reduction in memory).
    
        Bitwise Arithmetic Support: std::bitset overloads standard bitwise operators (&, \|, ^, ~, <<, >>), allowing you to perform lightning-fast parallel operations across entire blocks of bits simultaneously using CPU hardware instructions.
        
    Time Complexities
    Because std::bitset operates directly at the hardware bit level, its operations are exceptionally fast:
        Individual Bit Access (set[i], test(i)): $O(1)$ — Direct bit-shifting and masking by the CPU.

        Bitwise Operations (&, \|, ^, shifts): $O(N / W)$ where $W$ is the word size of the CPU (typically 64 bits), meaning operations process chunks of 64 bits in a single CPU cycle.

        Count / Search (count(), any()): Highly optimized using modern CPU instructions (like population count POPCNT on x86 architectures).3. Essential Methods & Code Example
*/
#include <iostream>
#include <bitset>
#include <string>

using namespace std;

int main() {
    // Declare a bitset of size 8, initialized to all zeros: 00000000
    bitset<8> b1;

    // Declare a bitset initialized with a binary string
    bitset<8> b2("10101100");

    // Declare a bitset initialized with an integer value (converted to binary)
    bitset<8> b3(42); // Binary: 00101010

    // 1. Modifying Bits
    b1.set(0);       // Sets bit at index 0 to 1: 00000001
    b1.set(3, 1);    // Sets bit at index 3 to 1: 00001001
    b1.reset(0);     // Resets bit at index 0 to 0: 00001000
    b1.flip(3);      // Flips bit at index 3 (1 -> 0): 00000000

    // 2. Inspecting Bits
    cout << "Bit at index 3 is: " << b2.test(3) << endl; // Output: 1 (checks with bounds safety)
    cout << "Using operator[]: " << b2[2] << endl;         // Output: 1 (fast, no bounds check)

    // 3. Status Queries
    cout << "Total set bits (ones) in b2: " << b2.count() << endl; // Output: 4
    cout << "Are any bits set in b1? " << b1.any() << endl;       // Output: 0 (false)
    cout << "Are all bits zero in b1? " << b1.none() << endl;     // Output: 1 (true)

    // 4. Bitwise Operations between bitsets
    bitset<8> mask("11110000");
    bitset<8> result = b2 & mask; // Bitwise AND
    cout << "Result of b2 & mask: " << result << endl;            // Output: 10100000

    return 0;
}
/*
    Common Algorithm Use Cases
        State Compression (Bitmask DP): Storing visited states or subsets of items as an integer bitset in Dynamic Programming problems (e.g., solving the Traveling Salesperson Problem or matching problems efficiently).

        The Sieve of Eratosthenes: Finding prime numbers up to millions efficiently by using a bitset to mark composite numbers, minimizing memory footprint and maximizing cache performance.

        Graph Theory (Transitive Closure / Reachability): Finding reachability matrices in graphs using bitwise operations (OR and AND) across rows to determine node connectivity in ultra-fast time.
*/