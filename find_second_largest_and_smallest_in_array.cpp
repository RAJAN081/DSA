// Question

We are given an integer array.
We need to find:

Second smallest element (smallest value that is greater than the smallest element).

Second largest element (largest value that is smaller than the largest element).
If the array has fewer than 2 unique elements, we return -1 for that case.

Approach 1: Two Pass Method

Theory:

First pass → Find the smallest and largest elements.

Second pass → Find the smallest element that is not equal to the smallest found earlier (second smallest) and the largest element that is not equal to the largest found earlier (second largest).

Complexity:

Time: O(2n) (still O(n), but loops twice)

Space: O(1)
#include <bits/stdc++.h>
using namespace std;

void getElements(int arr[], int n) {
    if (n < 2) { // edge case
        cout << -1 << " " << -1 << endl;
        return;
    }

    int smallest = INT_MAX, largest = INT_MIN;

    // First pass: find smallest and largest
    for (int i = 0; i < n; i++) {
        smallest = min(smallest, arr[i]);
        largest = max(largest, arr[i]);
    }

    int second_smallest = INT_MAX, second_largest = INT_MIN;

    // Second pass: find second smallest and second largest
    for (int i = 0; i < n; i++) {
        if (arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];
        }
        if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    if (second_smallest == INT_MAX) second_smallest = -1; // no valid second smallest
    if (second_largest == INT_MIN) second_largest = -1;   // no valid second largest

    cout << "Second smallest is " << second_smallest << endl;
    cout << "Second largest is " << second_largest << endl;
}

int main() {
    int arr[] = {1, 2, 4, 6, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);
    getElements(arr, n);
    return 0;
}


//Approach 2: Single Pass Method

Theory:

We keep track of smallest, second smallest, largest, and second largest all in one loop.

Update them simultaneously as we go.

Complexity:

Time: O(n) (only one pass)

Space: O(1)

Code:

#include <bits/stdc++.h>
using namespace std;

int main() {
    int arr[] = {1, 2, 4, 7, 7, 5};
    int n = sizeof(arr) / sizeof(arr[0]);

    if (n < 2) {
        cout << -1 << " " << -1 << endl;
        return 0;
    }

    int smallest = INT_MAX, second_smallest = INT_MAX; // int max mtlb highest value that can be stored small m highest store krna mtlb wo aray ki value hogi wo to mall hi hogi na 
    int largest = INT_MIN, second_largest = INT_MIN;

    for (int i = 0; i < n; i++) {
        // For smallest & second smallest
        if (arr[i] < smallest) {
            second_smallest = smallest;
            smallest = arr[i];
        } 
        else if (arr[i] < second_smallest && arr[i] != smallest) {
            second_smallest = arr[i];
        }

        // For largest & second largest
        if (arr[i] > largest) {
            second_largest = largest;
            largest = arr[i];
        } 
        else if (arr[i] > second_largest && arr[i] != largest) {
            second_largest = arr[i];
        }
    }

    if (second_smallest == INT_MAX) second_smallest = -1;
    if (second_largest == INT_MIN) second_largest = -1;

    cout << "Second smallest is " << second_smallest << endl;
    cout << "Second largest is " << second_largest << endl;

    return 0;
}
