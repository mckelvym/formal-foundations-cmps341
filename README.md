# Formal Foundations (CMPS 341) Class Projects

## About

Class projects and files for Formal Foundations (CMPS 341) in the Spring of 2006.

## Context

Each folder has one C++ program:

- [Homework 8: Fibonacci additions](#homework-8-fibonacci-additions) is a class assignment.
- [Matrix calculator](#matrix-calculator) is from the same term, but it is not an assignment.
- [Single-node perceptron](#single-node-perceptron) is a class assignment.

## Build

Each folder has a [`Makefile`](single-node_perceptron_(c++)/Makefile).

1. Go to the folder of the program.
2. Type `make`.

```bash
$ make
g++ -c perceptron.cpp
g++ -o perceptron perceptron.o
```

## Homework 8: Fibonacci additions

Folder: [`fibonacci_calculator_(c++)`](fibonacci_calculator_(c++)/)

The assignment is problem 7, part (b), on page 160 of the textbook. The program calculates the nth value of the Fibonacci sequence with recursion. A counter shows the number of addition operations.

- [`hw8_pg160_problem7_partB.cpp`](fibonacci_calculator_(c++)/hw8_pg160_problem7_partB.cpp) is the program.
- [`hw8_graph_of_additions_vs_nth_value_fibonacci.xls`](fibonacci_calculator_(c++)/hw8_graph_of_additions_vs_nth_value_fibonacci.xls) has the counts for n = 0 to 12, and a graph.
- [`hw8_graph_of_additions_vs_nth_value_fibonacci.pdf`](fibonacci_calculator_(c++)/hw8_graph_of_additions_vs_nth_value_fibonacci.pdf) shows the same sheet as a PDF.
- [`hw8_graph_of_additions_vs_nth_value_fibonacci.jpg`](fibonacci_calculator_(c++)/hw8_graph_of_additions_vs_nth_value_fibonacci.jpg) is the graph as an image.

To run the program, type `./fib`:

```
$ ./fib
Input: Positive integer n
Output: nth value of the Fibonacci sequence.
Output: counter representing number of addition operations.

Enter a positive integer: 12
The 12th value of Fibonacci: 144
There were 376 additions for the 12th value.

Goodbye!
```

Known limitation: the counter also counts each call for n = 1, which does no addition. For n = 5, the program shows 12, but the recursion does 7 additions.

Known limitation: the assignment asks for each version on one graph. This folder has only the recursive version.

## Matrix calculator

Folder: [`matrix_ops_(c++)`](matrix_ops_(c++)/)

[`matrixops.cpp`](matrix_ops_(c++)/matrixops.cpp) keeps three matrices: A, B and C. A menu gives these operations:

1. Input matrix A or matrix B.
2. Multiply A by B. The result goes into C. You can use normal or Boolean multiplication.
3. Copy or swap the matrices.
4. Print a matrix.
5. Boolean addition (OR or AND) of A and B.
6. Raise A to a power.
7. Multiply A by a scalar.

For Boolean operations, the program uses 1 for each value that is more than 0, and 0 for all other values.

To run the program, type `./matrixops`. These are the results for A = [1 2; 3 4] and B = [0 1; 1 0]:

| Operation | Result |
|---|---|
| A × B, normal | [2 1; 4 3] |
| A × B, Boolean | [1 1; 1 1] |
| A to the power 2 | [7 10; 15 22] |
| A × scalar | [2 4; 6 8] |

Known limitation: operation 7 does not ask for the scalar. It always multiplies A by 2, and it does not show the result.

## Single-node perceptron

Folder: [`single-node_perceptron_(c++)`](single-node_perceptron_(c++)/)

[`perceptron.cpp`](single-node_perceptron_(c++)/perceptron.cpp) makes a perceptron with one node. The program asks for the number of terms in the input vector p. Then it sets random weights and a random bias. The transfer function gives 1 when the net input is 0 or more, and 0 for all other values.

A menu gives these operations:

1. Train the network with a vector p and a target value of 0 or 1.
2. Test the network with a vector p. The program shows class 0 or class 1.
3. Print the weights and the bias.

To run the program, type `./perceptron`:

```
How many terms will be in the p vector? 2

Single-Node Perceptron Program: Main Menu

1. Train Network
2. Test Network
3. Print Weights and Bias Terms
4. Exit

Your choice? 3

The weights are:
w1 = 29161.5
w2 = 39488.9

bias = 7630.12
```

Known limitation: the program divides `rand()` by 32768 to get start values between 0 and 1. On Linux and macOS, `RAND_MAX` is 2147483647, so the start values can be as large as 65536.

Known limitation: the training step calculates the error from the net input, not from the output of the transfer function.

Known limitation: the bias does not change during training, because the training function gets a copy of the bias.
