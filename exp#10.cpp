//1.	Write a program in C++ to find the maximum number between two numbers using a pointer. Use call by reference methods to implement.  
/*#include<iostream>
using namespace std;

void findMax(int *a, int *b, int *max) {
    if(*a > *b)
        *max = *a;
    else
        *max = *b;
}

int main() {
    int num1, num2, max;

    cout << "Enter first number: ";
    cin >> num1;

    cout << "Enter second number: ";
    cin >> num2;

    findMax(&num1, &num2, &max);

    cout << "Maximum number is: " << max << endl;

    return 0;
}*/

//2.	Learn the usage of array through pointers. Write a program in C to store n elements in an array and print the elements using pointer.
/*#include <stdio.h>

int main() {
    int n;
    printf("Enter the number of elements: ");
    scanf("%d", &n);

    int arr[n]; // declare an array of size n
    int *ptr = arr; // declare a pointer to the array

    // store elements in the array using the pointer
    for (int i = 0; i < n; i++) {
        printf("Enter element %d: ", i + 1);
        scanf("%d", ptr);
        ptr++; // increment the pointer to point to the next element
    }

    // print the elements using the pointer
    ptr = arr; // reset the pointer to the beginning of the array
    printf("The elements are: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", *ptr);
        ptr++; // increment the pointer to point to the next element
    }
    printf("\n");

    return 0;
}*/

// 3.	Show the output of the following code
// #include <iostream>
// using namespace std;
// int main () {
//    int  var = 20;   // actual variable declaration.
//    int  *ip;        // pointer variable 
//    ip = &var;       // store address of var in pointer variable
//    cout << "Value of var variable: ";
//    cout << var << endl;

//    // print the address stored in ip pointer variable
//    cout << "Address stored in ip variable: ";
//    cout << ip << endl;

//    // access the value at the address available in pointer
//    cout << "Value of *ip variable: ";
//    cout << *ip << endl;

//    return 0;
// }
/*output is:
Value of var variable: 20
Address stored in ip variable: 0x61ff04
Value of *ip variable: 20*/

// Change the code to double pointer.
//here is the double poiter code 
/*#include <iostream>
using namespace std;

int main () {
   int  var = 20;   // actual variable declaration.
   int  *ip;        // pointer variable 
   ip = &var;       // store address of var in pointer variable

   int **ipp = &ip;  // double pointer declaration and initialization

   cout << "Value of var variable: ";
   cout << var << endl;

   // print the address stored in ip pointer variable
   cout << "Address stored in ip variable: ";
   cout << ip << endl;

   // print the address stored in ipp double pointer variable
   cout << "Address stored in ipp variable: ";
   cout << ipp << endl;

   // access the value at the address available in pointer
   cout << "Value of *ip variable: ";
   cout << *ip << endl;

   // access the value at the address available in double pointer
   cout << "Value of **ipp variable: ";
   cout << **ipp << endl;

   return 0;
}*/
 //here us the output of the double pinter cpde 

/*Value of var variable: 20
Address stored in ip variable: 0x61ff04
Address stored in ipp variable: 0x61ff00
Value of *ip variable: 20
Value of **ipp variable: 20*/
 
