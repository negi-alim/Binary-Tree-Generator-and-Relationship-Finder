# Binary Tree Generator and Relationship Finder

A C++ console application that allows users to create and visualize a binary tree, then explore the relationships between its nodes.

The program in this repository was written entirely from scratch without AI assistance in their implementation or algorithms.

This project was developed as part of university programming coursework and focuses on array-based binary tree representation, tree traversal, and node relationships.

## Features

- **Binary Tree Creation:** Build a binary tree by entering the root node and specifying its left and right children.
- **Array-Based Representation:** Store tree nodes in an array using index-based relationships.
- **Tree Visualization:** Display the constructed binary tree in the console, including its branches.
- **Relationship Finder:** Explore the relationships of a selected node, including:
  - Descendants
  - Ancestors
  - Siblings
  - Cousins
- **Empty Node Handling:** Use `-` to represent missing children.
- **Input Validation:** Validate the tree height and yes/no responses.

## How It Works

The program uses an array to represent a binary tree.

For a node stored at index `i`:

- Left child: `2 * i + 1`
- Right child: `2 * i + 2`
- Parent: `(i - 1) / 2` using integer division for non-root nodes.

The tree is constructed level by level, starting from the root.

Missing children are represented by `-`, allowing the program to preserve the correct positions of nodes in the array.

## Requirements

- C++ compiler supporting C++11 or later.
- A console or terminal environment.

## How to Run

1. Clone the repository:

   ```bash
   git clone https://github.com/YOUR-USERNAME/Cpp-Mini-Projects.git
   ```

2. Navigate to the project directory:

   ```bash
   cd "Binary Tree Generator"
   ```

3. Compile the source file:

   ```bash
   g++ main.cpp -o BinaryTree
   ```

4. Run the program:

   ```bash
   ./BinaryTree
   ```

   On Windows:

   ```bash
   BinaryTree.exe
   ```

## Example Usage

Suppose the user creates the following binary tree:

```text
          A
        /   \
       B     C
      / \   / \
     D   E F   G
```

The program stores the nodes in level-order:

```text
Index:  0  1  2  3  4  5  6
Node:   A  B  C  D  E  F  G
```

If the user selects node `B`, the program can identify its descendants, ancestors, siblings, and cousins.

## Project Structure

```text
Binary-Tree-Generator-and-Relationship-Finder/
│
├── Family-Binary-Tree.cpp
└── README.md
```

## Concepts Practiced

- Binary Trees
- Array-Based Data Structures
- Tree Indexing
- Tree Traversal
- Parent-Child Relationships
- Conditional Statements
- Loops and Functions
- Input Validation
- C++ Classes and Encapsulation

## Notes

- The maximum supported tree height is 6 due to the fixed array capacity.
- The `-` character represents an empty node.
- Node names are represented by single characters.

## Author

**Negar Alimohammadian**

[GitHub](https://github.com/negi-alim)

[LinkedIn](https://www.linkedin.com/in/negar-alimohammadian-90a4b732b/)
