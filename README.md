# Topological Sorting (C++)

This project implements topological sorting for directed graphs using the C++ programming language. It includes finding a single topological order, generating all possible topological orderings, and detecting cycles in a graph.

## Features

- Single topological sorting of a directed graph
- Generation of all possible topological orderings
- Cycle detection with exception handling
- Support for colored (labeled) vertices

## Project Structure

- `main.cpp` – testing multiple graphs (g1, g2, g3, g4)
- `graf.h` – declaration of the `Graf` class
- `graf.cpp` – implementation of graph-related algorithms

## Data Structures and Algorithms

- Adjacency list representation of a directed graph
- Kahn’s algorithm for single topological sorting
- Recursive backtracking for generating all topological orderings
- Cycle detection using in-degree analysis

## Error Handling

If the graph contains a cycle, topological sorting is not possible. In such cases, the program throws a `std::runtime_error` with an appropriate error message.

## How to Run the Project

1. Clone the repository:
   ```bash
   git clone https://github.com/EmaSah01/topolosko-sortiranje.git
