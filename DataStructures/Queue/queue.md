# Queue Data Structure (Using Array)

## 📌 Introduction
A **Queue** is a **linear data structure** that follows the **FIFO (First In, First Out)** principle.  
This means the element that is inserted first will be removed first, just like people standing in a line (queue) at a ticket counter.

In this implementation, we have used an **array** of dynamic size to create a queue.

---

## 📚 Concepts Used
1. **Array:** We are using a simple array to store the queue elements.
2. **Front & Rear Pointers:**  
   - `front` points to the first element (to be removed).  
   - `rear` points to the last element (where a new element will be added).
3. **Queue Operations:**
   - **Enqueue (Insertion):** Adds an element at the `rear` of the queue.
   - **Dequeue (Deletion):** Removes an element from the `front` of the queue.
   - **Peek:** Returns the element at the `front` without removing it.
   - **isEmpty:** Checks if the queue is empty.
   - **isFull:** Checks if the queue is full.
   - **Display:** Prints all elements in the queue.

---

## 🕒 Time Complexity of Operations

| Operation  | Time Complexity | Explanation |
|------------|----------------|-------------|
| **Enqueue** | `O(1)` | Inserting an element at the `rear` takes constant time. |
| **Dequeue** | `O(1)` | Removing an element from the `front` takes constant time. |
| **Peek**    | `O(1)` | Accessing the `front` element does not require any iteration. |
| **isEmpty** | `O(1)` | Checking whether the queue is empty is a simple condition check. |
| **isFull**  | `O(1)` | Checking whether the queue is full is a simple condition check. |
| **Display** | `O(n)` | Printing all elements requires traversing the entire queue. |

---