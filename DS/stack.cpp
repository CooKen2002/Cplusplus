/*
    The Core Nature & LIFO Principle
        LIFO (Last In, First Out): Imagine a physical stack of plates. You can only place a new plate on the top (push), and you can only remove or view the plate that is currently sitting at the top (pop or top).

        No Random Access: You cannot access elements in the middle or bottom of a stack directly. There are no indices (no st[i]). To reach a deeper element, you must remove the elements above it.

        Under the Hood (Adapter Pattern): A stack is not a standalone raw container. It is a container adaptor in the C++ STL. By default, it wraps around a std::deque (or a std::vector / std::list if you specify it), hiding away unwanted methods like begin(), end(), or random indexing, and exposing only the stack interface.

    Essential Methods & Complexity
    - All core stack operations run in $O(1)$ time complexity:
        push(val): Adds an element to the top of the stack.

        pop(): Removes the top element (returns void, does not return the value).

        top(): Returns a reference to the top element without removing it.

        empty(): Returns true if the stack contains no elements, otherwise false.

        size(): Returns the number of elements currently in the stack.

*/
#include <iostream>
#include <stack>

using namespace std;

int main() {
    stack<int> st;

    // Pushing elements onto the stack
    st.push(10); // Stack: [10] (top is 10)
    st.push(20); // Stack: [10, 20] (top is 20)
    st.push(30); // Stack: [10, 20, 30] (top is 30)

    cout << "Size of stack: " << st.size() << endl; // Output: 3

    // Viewing the top element
    cout << "Top element: " << st.top() << endl; // Output: 30

    // Removing the top element
    st.pop(); // Removes 30. New top is 20.
    cout << "New top after pop: " << st.top() << endl; // Output: 20

    // Traversing a stack (Note: This empties the stack as you go)
    while (!st.empty()) {
        cout << st.top() << " ";
        st.pop();
    }
    // Output: 20 10

    return 0;
}
/*
    Common Algorithm Use Cases for Stacks
    Stacks are heavily used in algorithmic problems where you need to track history, reverse order, or match structural pairs:
        Balanced Parentheses / Bracket Matching: Checking if expressions like {[()()]} have correctly closed brackets.

        Monotonic Stack Problems: Finding the "Next Greater Element" to the right or left in an array efficiently in $O(N)$ time.

        Expression Evaluation & Conversion: Evaluating Reverse Polish Notation (RPN) or converting infix expressions to postfix.

        Backtracking & DFS (Depth-First Search): Simulating recursive function calls or navigating tree/graph structures iteratively.
*/