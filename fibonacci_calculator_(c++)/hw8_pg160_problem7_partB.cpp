// Class    : CMPS 341
// Section  : 001
// Problem  : Homework Assignment #8
//            Page 160, Problem #7, Part (b)
// Name     : McKelvy, James Markus
// CLID     : jmm0468

// Input: Positive integer n
// Output: nth value in the Fibonacci sequence string using recursion.
// Insert a counter to indicate the total number of addition operations done.
// Run each version for various values of n and, on a single graph, plot the
// number of additions as a function of n for each version.

#include<iostream>

using namespace std;

long fibonacci(long n);

int counter = 0;

int main(){
    long num;
    long fibval;
    cout << "Input: Positive integer n" << endl;
    cout << "Output: nth value of the Fibonacci sequence." << endl;
    cout << "Output: counter representing number of addition operations." << endl;
    cout << "\nEnter a positive integer: ";
    cin >> num;
    fibval = fibonacci(num);
    cout << "The " << num << "th value of Fibonacci: " << fibval << endl;
    cout << "There were " << counter << " additions for the " << num << "th value." << endl;
    cout << "\nGoodbye!\n";

    return 0;
}

long fibonacci(long n){
    if(n <= 0)
      return 0;
    else if(n == 1){
     counter++;
     return 1;
    }
    else{
     counter++;
     return fibonacci(n-1) + fibonacci(n-2);
    }
}
