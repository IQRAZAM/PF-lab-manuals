//1.	Write a C++ program that inputs an integer array and checks if all the elements in the array are unique (i.e. we cannot find any pair of elements that are equal).
/*#include <iostream>
using namespace std;

bool areElementsUnique(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        for (int j = i + 1; j < size; j++) {
            if (arr[i] == arr[j]) {
                return false; // found a duplicate, so return false
            }
        }
    }
    return true; // no duplicates found, so return true
}

int main() {
    int size;
    cout << "Enter the size of the array: ";
    cin >> size;

    int arr[size];
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < size; i++) {
        cin >> arr[i];
    }

    if (areElementsUnique(arr, size)) {
        cout << "All elements in the array are unique." << endl;
    } else {
        cout << "The array contains duplicate elements." << endl;
    }

    return 0;
}*/
//2.	Write a function that reverses the elements of an array so that the last element becomes the first, the second from the last becomes the second, and so forth. 
/*using namespace std;

void reverseArray(int arr[], int n) {
    int start = 0;
    int end = n - 1;
    while (start < end) {
        // Swap elements at start and end indices
        int temp = arr[start];
        arr[start] = arr[end];
        arr[end] = temp;
        start++;
        end--;
    }
}

int main() {
    int n;
    cout << "Enter the number of elements: ";
    cin >> n;

    int arr[n];
    cout << "Enter the elements: ";
    for (int i = 0; i < n; i++) {
        cin >> arr[i];
    }

    cout << "Original array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    reverseArray(arr, n);

    cout << "Reversed array: ";
    for (int i = 0; i < n; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}
//3.	We have two arrays A and B, each of 10 integers. Write a function that tests if every element of array A is equal to its corresponding element in array B. In other words, the function must check if A[0] is equal to B[0], A[1] is equal to B[1] and so forth. The function is to return true (1) if al elements are equal and false if at least one element is not equal.
using namespace std;

bool areArraysEqual(int A[], int B[], int n) {
    for (int i = 0; i < n; i++) {
        if (A[i] != B[i]) {
            return false; // return false if at least one element is not equal
        }
    }
    return true; // return true if all elements are equal
}

int main() {
    int n = 10;
    int A[n], B[n];

    cout << "Enter elements of array A: ";
    for (int i = 0; i < n; i++) {
        cin >> A[i];
    }

    cout << "Enter elements of array B: ";
    for (int i = 0; i < n; i++) {
        cin >> B[i];
    }

    if (areArraysEqual(A, B, n)) {
        cout << "Arrays A and B are equal." << endl;
    } else {
        cout << "Arrays A and B are not equal." << endl;
    }

    return 0;
}*/