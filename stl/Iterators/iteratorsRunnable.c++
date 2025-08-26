#include <iostream>
#include <vector>
using namespace std;

void explainIterator()
{
    vector<int> v = {10, 20, 30, 40, 50}; // Initialize a vector with values
    v.push_back(60);                      // Adding an additional element to the vector

    // Using iterator to access elements
    vector<int>::iterator it = v.begin(); // Start from the beginning
    it += 5;                              // Move to the end (index 5 is out of bounds, use it to get the last element)
    cout << *(it) << " ";                 // Print the last element (will print 60)

    it--;                 // Move back to the previous element
    cout << *(it) << " "; // Print the element before the last one (will print 50)

    // Correctly using end() iterator
    it = v.end();         // Points to one past the last element
    it--;                 // Move back to the last valid element
    cout << *(it) << " "; // Print the last element (will print 60)

    // Using reverse iterator
    vector<int>::reverse_iterator rit = v.rbegin(); // Start from the reverse beginning (last element)
    cout << *(rit) << " ";                          // Print the last element in reverse (will print 60)

    rit++;                 // Move to the next element in reverse order
    cout << *(rit) << " "; // Print the second last element in reverse (will print 50)
}

int main()
{
    explainIterator();
    return 0;
}
