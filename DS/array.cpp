#include <iostream>
#include <vector>

using namespace std;
void static_array(){
    // MARK: DECLARE & INIT

    // uninitialized values
    int arr1[5];

    // initialization
    int arr2[5] = {10, 20, 30, 40, 50};

    // partial initialization
    int arr3[5] = {1, 2,}; // Equivalent -> {1, 2, 0, 0, 0}

    // implicit sizing (size is automatically set to 4 based on initializer)
    int arr4[] = {5, 10, 15, 20};


    // MARK: TRAVERSING
    
    int n = size(arr4);
    
    // METHOD A: for loop using index
    for (int i = 0; i < n; i++){
        cout << arr4[i] << " ";
    }

    cout << endl;
    
    // METHOD B: range-based for loop
    for (int x : arr4){
        cout << x << " ";
    }

    cout << endl;

    // MARK: RULE
    // - No bounds checking
    // - decay to pointers
}

void dynamic_array(){
    // MARK: DECLARE & INIT

    // empty vector
    vector<int> v1;

    // vector with a fixed inital size (all elements initialized to 0)
    vector<int> v2(5); // Size = 5, elements: {0, 0, 0, 0, 0}

    // vector with a fixed inital size and a default value
    vector<int> v3(4,100); // Size = 4, elements: {100, 100, 100, 100, 100}

    // initialized with a list 
    vector<int> v4 = {10, 20, 30, 40}; 

    // MARK: OPERATIONS & METHODS

    vector <int> nums = {0};

    // append an element to the end of the vector
    nums.push_back(10); // nums is now {0, 10}
    nums.push_back(20); // nums is now {0, 10, 20}
    
    // removes the last element
    nums.pop_back();
    
    // return size of vector
    int nums_length = size(nums);

    cout << "nums vector length: " << nums_length << endl;
    
    // return true if the vector has no elements, otherwise false
    bool isNumsEmpty = nums.empty();

    // removes all elements, resetting size -> 0
    nums.clear();

    // MARK: ACCESS

    cout << nums[0] << endl; // Fast, but NO bounds checking (risky if out of range)

    try
    {
        cout << nums.at(10) << endl;
    }
    catch(const out_of_range& e)
    {
        cout << "Error: Index out of bounds" << endl;
    }
    
/*
    4. Under the Hood: Capacity vs. Size
    A common beginner misconception is that vector reallocates memory every single time you call push_back. This would make it very slow. Instead, vectors use two distinct concepts:
            Size: The number of actual elements currently in the vector.
            
            Capacity: The total amount of memory currently allocated behind the scenes.
            
        When a vector runs out of capacity, it typically allocates a new block of memory twice the size of the old one, copies all elements over, deletes the old block, and 
        then adds the new element. This strategy ensures that push_back has an amortized time complexity of O(1).
        You can check and reserve capacity manually to optimize performance:

*/
    vector<int> v;
    v.reserve(1000);
    
    return;
}

int main()
{
    static_array();
    dynamic_array();

    return 0;
}
