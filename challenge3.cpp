#include "challenge3.h"
#include <iostream>

// Constructor implementation
Challenge3::Challenge3(const multiset<int>& nums) {
    // Initializes the multiset with given numbers
    numbers = nums;
}

// Method to display the size
void Challenge3::size() {
    cout << "Challenge 3" << endl;
    // Find the number of elements in the multiset
    cout << "The size of the multiset is " << numbers.size() << "." << endl;
}

multiset<int> Challenge3::getNumbers() const {
    return numbers;
}