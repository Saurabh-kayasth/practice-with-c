#include <stdio.h>

// Function to print stack pointer and base pointer
void printPointers(const char *label) {
    // Use inline assembly to get the value of the stack pointer and base pointer
    unsigned long sp, fp;
    asm volatile ("mov %0, sp" : "=r" (sp));
    asm volatile ("mov %0, x29" : "=r" (fp)); // x29 is the frame pointer in AArch64

    printf("%s - Stack Pointer (SP): %p, Base Pointer (FP): %p\n", label, (void *)sp, (void *)fp);
}

void function2(int x) {
    printPointers("Inside function2");
    // Perform some operation
    x += 10;
}

void function1(int a, int b) {
    printPointers("Inside function1 (before calling function2)");
    function2(a + b);
    printPointers("Inside function1 (after calling function2)");
}

int main() {
    printPointers("In main (before calling function1)");
    function1(5, 10);
    printPointers("In main (after calling function1)");
    return 0;
}
