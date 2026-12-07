# Bird Permutation Dance

## Problem Statement

Birds perform a ritual called the *Permutation Dance*, in which a group of birds sits in a row on a wire or tree branch.

During this ritual, birds can change their positions through three types of actions:

- **Insertion:** A new bird joins the group and takes a specified position in the row.
- **Departure:** A bird leaves the group and is removed from the row.
- **Relocation:** A bird moves from its current position to another position in the row by flying over a specified number of birds.

The goal is to process all given actions and determine the final arrangement of the birds from left to right.

## Input Format

The input consists of:

- Two integers `n` and `s`, representing the initial number of birds and the number of actions.
- `n` bird names representing the initial arrangement.
- `s` lines describing the actions.

### Supported Commands

| Command | Format | Description |
|---|---|---|
| Insertion | `insert bird-name position` | Inserts a new bird at the specified position. |
| Departure | `depart bird-name` | Removes the specified bird from the row. |
| Relocation | `relocate bird-name displacement` | Moves a bird forward or backward by the specified displacement. |

### Position and Displacement

- Position `0` inserts a bird at the beginning.
- Position `M` inserts a bird at the end.
- A positive displacement moves a bird to the right.
- A negative displacement moves a bird to the left.
- A zero displacement leaves the bird in its current position.

## Output Format

Print the final arrangement of the birds as a space-separated sequence of names, from left to right.

## Data Structure

This implementation uses a **Doubly Linked List**.

Each node stores:
- `name`: The bird's name.
- `prev`: Pointer to the previous node.
- `next`: Pointer to the next node.

## Implementation Features

- Insertion at any valid position.
- Deletion of a bird by name.
- Relocation of existing nodes without creating or deleting nodes.
- Traversal of the list to display the final arrangement.

## Concepts Practiced

- C++ Classes and Objects
- Structures
- Pointers
- Dynamic Memory Allocation
- Doubly Linked Lists
- Node Insertion and Deletion
- Pointer Manipulation
- Linked List Traversal
