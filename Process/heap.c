#include <stdio.h>
#include <stdlib.h>
#include <unistd.h>
#include <sys/mman.h>

void memoryLeakExample() {
    int *leakyPtr = (int *)malloc(sizeof(int) * 100); 
    if (leakyPtr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    // The memory allocated to leakyPtr is not freed
}

void danglingPointerExample() {
    int *danglingPtr = (int *)malloc(sizeof(int)); 
    if (danglingPtr == NULL) {
        printf("Memory allocation failed\n");
        return;
    }

    *danglingPtr = 42;
    printf("Value before free: %d\n", *danglingPtr);

    free(danglingPtr); 

    // Dangling pointer: danglingPtr still holds the address of the freed memory
    // Accessing it now would lead to undefined behavior
    printf("Value after free (dangling): %d\n", *danglingPtr);

    danglingPtr = NULL;
}

void mmapExample() {
    size_t length = 1024; 
    void *mapped_memory = mmap(NULL, length, PROT_READ | PROT_WRITE, MAP_ANON | MAP_PRIVATE, -1, 0);
    
    if (mapped_memory == MAP_FAILED) {
        perror("mmap failed");
        return;
    }

    printf("Memory allocated using mmap at: %p\n", mapped_memory);

    int *int_ptr = (int *)mapped_memory;
    *int_ptr = 100;
    printf("Value stored in mmap'd memory: %d\n", *int_ptr);

    // Deallocate the memory
    if (munmap(mapped_memory, length) == -1) {
        perror("munmap failed");
    } else {
        printf("Memory deallocated using munmap\n");
    }
}

int main() {
    printf("=== Memory Leak Example ===\n");
    memoryLeakExample();

    printf("\n=== Dangling Pointer Example ===\n");
    danglingPointerExample();

    printf("\n=== mmap() Example ===\n");
    mmapExample();

    return 0;
}
