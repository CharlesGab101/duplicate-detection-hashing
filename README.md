# CPSC 335: Algorithm Engineering - Project 4: Duplicate Detection Using Hashing

## 👥 Team

| Name | Role / Email |
| --- | --- |
| **Charles Edwill Gabut** | Student ([charles_g@csu.fullerton.edu](mailto:charles_gt@csu.fullerton.edu)) |

---

## 🛠 Project Components

### 1. Duplicate Detection Using Hashing (Project 4 - Part C)
An optimization utility designed to identify, record, and count duplicate student IDs in large sequences using a custom-built Hash Table resolved by separate chaining.
*   **Objective:** Read ID sequences from an input file, populate a custom hash table, track unique and duplicate values, and print collision frequencies.
*   **Logic:**
    *   **Custom Hash Table:** Creates a dynamic `Hash` class with a fixed bucket capacity of `101`. It calculates indices using modulo arithmetic (modulo separate chaining: `key % size_`).
    *   **Collision Resolution:** Handles index collisions using a custom singly linked `Node` structure. When inserting an existing ID, the algorithm traverses the bucket's list, identifies the duplicate, and increments its frequency counter (`count_`) instead of appending a new node.
    *   **Duplicate Tracking:** Identifies unique items during initial insertion into a tracking vector. The program then sweeps through the unique list, queries each ID's frequency from the hash table, and logs IDs that appear more than once.
*   **Efficiency:** 
    *   **Time Complexity:** $\mathcal{O}(n + k)$ average case, where $n$ is the total number of IDs and $k$ is the number of unique IDs. Inserting each ID takes $\mathcal{O}(1)$ average time (approaching $\mathcal{O}(n)$ worst-case if many keys hash to the same bucket). Sweeping the unique list to print duplicates takes linear time $\mathcal{O}(k)$.
    *   **Space Complexity:** $\mathcal{O}(V + n)$ auxiliary space to store the hash table structure (up to $n$ nodes) and the tracking vector for unique IDs.

---

## 💻 Tech Stack

| Category | Tools / Concepts |
| --- | --- |
| **Language** | C++ (Standard C++17) |
| **Algorithms** | Hashing (Separate Chaining Collision Resolution), Frequency Counting |
| **Data Structures** | Custom Hash Table, Custom Singly-Linked Node, Vectors, String Streams |

---

## 🚀 Getting Started

### Prerequisites
Ensure your input test file is placed in the same directory as your executable:
*   **File Name:** `in4c.txt`

### Compilation
To compile the **Duplicate Detection Hashing** executable, run the following command in your terminal:
```bash
./algo3_r.sh
