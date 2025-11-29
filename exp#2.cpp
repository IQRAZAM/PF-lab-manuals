//1.	Write a C++ program, which takes row and column count from user and then take data elements from user and display the array. 
/*
        #include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Get row and column count from user
    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> cols;

    // Create a 2D array
    int arr[rows][cols];

    // Get data elements from user
    cout << "Enter the elements of the array: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Display the array
    cout << "The array is: " << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}   
 */
//2.	Write a C++ program which takes two 2-D arrays (input from user). Perform addition & subtraction on the arrays and then store the result into resultant arrays.
/*#include <iostream>
using namespace std;

int main() {
    int arr1[2][2], arr2[2][2], resultAdd[2][2], resultSub[2][2];

    // Get first 2D array from user
    cout << "Enter the elements of the first 2D array:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> arr1[i][j];
        }
    }

    // Get second 2D array from user
    cout << "Enter the elements of the second 2D array:" << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cin >> arr2[i][j];
        }
    }

    // Perform addition and subtraction on the arrays
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            resultAdd[i][j] = arr1[i][j] + arr2[i][j];
            resultSub[i][j] = arr1[i][j] - arr2[i][j];
        }
    }

    // Display the resultant arrays
    cout << "The sum of the two arrays is: " << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << resultAdd[i][j] << " ";
        }
        cout << endl;
    }

    cout << "The difference of the two arrays is: " << endl;
    for (int i = 0; i < 2; i++) {
        for (int j = 0; j < 2; j++) {
            cout << resultSub[i][j] << " ";
        }
        cout << endl;
    }

    return 0;
}*/
    
    
//3.	Get a matrix from user and perform transpose operation on it.
#include <iostream>
using namespace std;

int main() {
    int rows, cols;

    // Get row and column count from user
    cout << "Enter the number of rows: ";
    cin >> rows;
    cout << "Enter the number of columns: ";
    cin >> cols;

    // Create a 2D array
    int arr[rows][cols];

    // Get matrix elements from user
    cout << "Enter the elements of the matrix: ";
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cin >> arr[i][j];
        }
    }

    // Create a transposed matrix
    int trans[rows][cols];

    // Perform transpose operation
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            trans[i][j] = arr[i][j];
        }
    }

    // Display the original matrix
    cout << "The original matrix is: " << endl;
    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            cout << arr[i][j] << " ";
        }
        cout << endl;
    }

    // Display the transposed matrix
    cout << "The transposed matrix is: " << endl;
    for (int i = 0; i < cols; i++) {
        for (int j = 0; j < rows; j++) {
            cout << trans[j][i] << " ";
        }
        cout << endl;
    }

    return 0;
}