#include <stdio.h>

void functionA(int a) {
    int localA = 10;
    printf("In functionA:\n");
    printf("Address of parameter 'a': %p\n", (void*)&a);
    printf("Address of local variable 'localA': %p\n", (void*)&localA);
}

void functionB(int b) {
    int localB = 20;
    printf("In functionB:\n");
    printf("Address of parameter 'b': %p\n", (void*)&b);
    printf("Address of local variable 'localB': %p\n", (void*)&localB);
}

int main() {
    int mainVar = 30;
    
    printf("In main:\n");
    printf("Address of local variable 'mainVar': %p\n", (void*)&mainVar);

    functionA(mainVar);
    functionB(mainVar);

    return 0;
}
