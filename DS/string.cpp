/*
    Underlying Nature & Memory Management
    Contiguous Storage: Just like std::vector, a std::string stores its characters in a contiguous block of memory. This allows $O(1)$ random access to any character via indices (s[i]).
    
    The Null-Terminator (\0): While C++ manages length internally, modern C++ ensures that the internal character buffer is null-terminated at s.c_str() so it remains compatible with legacy C functions.
    
    Capacity vs. Size:
    
        length() or size(): Returns the number of characters currently in the string.

        capacity(): Returns the total allocated memory before a reallocation is triggered.

*/
#include <iostream>
#include <string>

using namespace std;

int main() {
    
    //MARK: DECLARE & INITIALIZE
    string s1;                      // Empty string
    string s2 = "Hello World";      // Initialized with a string literal
    string s3(5, 'A');              // Initialized with 5 characters 'A': "AAAAA"
    string s4(s2);                  // Copy constructor
    string s5 = s2.substr(0, 5);    // Substring: "Hello"
    
    //MARK: OPERATIONS & METHODS
    
    // Modification & Concatenation
    /*
        + or +=: Append or concatenate strings easily.
        push_back(c): Appends a single character c to the end.
        pop_back(): Removes the last character.
        append(str) / insert(pos, str): Insert text at specific positions.
    */
    string s = "Coding";
    s += " in C++";         // "Coding in C++"
    s.push_back('!');      // "Coding in C++!"
    s.pop_back();          // "Coding in C++"

    // Searching & Substrings
    /*
        find(substring): Returns the starting index of the first occurrence of the substring. If not found, it returns a special constant called string::npos.
        substr(start_index, length): Extracts a portion of the string.
    */
    string text = "Welcome to C++ programming";
    size_t pos = text.find("C++");

    if (pos != string::npos) {
        cout << "Found 'C++' at index: " << pos << endl;
    }

    string sub = text.substr(11, 3); // Extracts "C++"

    // Element Access
    /*
        s[i]: Fast access, no bounds checking.
        s.at(i): Safe access with bounds checking (throws an exception if out of range).
        s.front() / s.back(): Quick access to the first and last characters.
    */

    // Input and Output (Crucial Gotcha)
    /*
        Using cin >> s: Reads a string until it encounters the first whitespace (space, tab, newline). It cannot capture sentences with spaces.
        Using getline(cin, s): Reads an entire line of text until it hits a newline character (\n). This is essential when dealing with sentences or multiline input.
    */

    string fullName;
    cout << "Enter your full name: ";
    getline(cin, fullName); // Safely reads spaces like "John Doe"
    cout << "Hello, " << fullName << endl;
    
    return 0;
}