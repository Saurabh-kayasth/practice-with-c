#include <stdio.h>
#include <stdlib.h>

void single_pointer() {
    int a = 10;
    int *ptr = &a;

    printf("SINGLE POINTER:\n");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20s |\n", "Description", "Value");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20d |\n", "Value of a", a);
    printf("| %-40s | %-20p |\n", "Address of a (&a)", (void*)&a);
    printf("| %-40s | %-20p |\n", "Pointer value (ptr)", (void*)ptr);
    printf("| %-40s | %-20p |\n", "Address of pointer (&ptr)", (void*)&ptr);
    printf("| %-40s | %-20d |\n", "Value at pointer location (*ptr)", *ptr);
    printf("-------------------------------------------------------------------\n");
}

void double_pointer() {
    int a = 10;
    int *ptr = &a;
    int **ptr2 = &ptr;

    printf("DOUBLE POINTER:\n");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20s |\n", "Description", "Value");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20d |\n", "Value of a", a);
    printf("| %-40s | %-20p |\n", "Address of a (&a)", (void*)&a);
    printf("| %-40s | %-20p |\n", "Pointer value (ptr)", (void*)ptr);
    printf("| %-40s | %-20p |\n", "Address of pointer (&ptr)", (void*)&ptr);
    printf("| %-40s | %-20d |\n", "Value at pointer location (*ptr)", *ptr);
    printf("| %-40s | %-20p |\n", "Value of double ptr2", (void*)ptr2);
    printf("| %-40s | %-20p |\n", "Address of double ptr2 (&ptr2)", (void*)&ptr2);
    printf("| %-40s | %-20p |\n", "First dereference (*ptr2)", (void*)*ptr2);
    printf("| %-40s | %-20d |\n", "Final value at double ptr (**ptr2)", **ptr2);
    printf("-------------------------------------------------------------------\n");
}

void pointer_arithmetic() {
    int a[5] = {1, 2, 3, 4, 5};
    int *ptr = a;
   
    printf("POINTER ARITHMETIC:\n"); 
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20s |\n", "Description", "Value");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20p |\n", "Address of a (&a)", &a);
    printf("| %-40s | %-20p |\n", "Value of ptr", ptr);
    printf("| %-40s | %-20d |\n", "First Element  -> arr[0] - *ptr", *ptr);
    printf("| %-40s | %-20d |\n", "Second Element -> arr[1] - *(ptr+1)", *(ptr+1));
    printf("| %-40s | %-20d |\n", "Third Element  -> arr[2] - *(ptr+2)", *(ptr+2));
    printf("| %-40s | %-20d |\n", "Fourth Element -> arr[3] - *(ptr+3)", *(ptr+3));
    printf("| %-40s | %-20d |\n", "Fifth Element  -> arr[4] - *(ptr+4)", *(ptr+4));
    printf("-------------------------------------------------------------------\n");
}

void pointer_to_arr() {
    int a[5] = {1,2,3,4,5};
    int (*ptr)[5] = &a;

    printf("POINTER TO ARRAY:\n"); 
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20s |\n", "Description", "Value");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20p |\n", "Address of a (&a)", &a);
    printf("| %-40s | %-20p |\n", "Value of ptr", ptr);
    printf("| %-40s | %-20d |\n", "First Element  -> arr[0] - (*ptr)[0]", (*ptr)[0]);
    printf("| %-40s | %-20d |\n", "Second Element -> arr[1] - (*ptr)[1]", (*ptr)[1]);
    printf("| %-40s | %-20d |\n", "Third Element  -> arr[2] - (*ptr)[2]", (*ptr)[2]);
    printf("| %-40s | %-20d |\n", "Fourth Element -> arr[3] - (*ptr)[3]", (*ptr)[3]);
    printf("| %-40s | %-20d |\n", "Fifth Element  -> arr[4] - (*ptr)[4]", (*ptr)[4]);
    printf("-------------------------------------------------------------------\n");
}

void pointer_to_function() {
    void (*ptr_to_arr)() = pointer_to_arr;
    printf("POINTER TO FUNCTION:\n"); 
    ptr_to_arr();
}

void void_pointers() {
    int a = 10;
    float b = 10.0;

    void *ptr;
    ptr = &a;
    ptr = &b;
}

void dynamic_memory_allocation() {
    int *ptr = (int *)malloc(5 * sizeof(int));

    printf("DYNAMIC MEMORY ALLOCATION:\n"); 

    if(ptr == NULL){
        printf("Memory allocation failed.\n");
        return;
    }

    for(int i = 0; i < 5; i++){
        ptr[i] = (i + 1) * 10;
    }

    for(int i = 0; i < 5; i++){
        printf("value at index %d and address %p = %d \n", i, &ptr[i], ptr[i]);
    }

    free(ptr);
}

struct User {
   char *name;
   int age; 
};

void pointer_to_struct() {
    struct User user = {"Saurabh", 25};
    printf("POINTER TO STRUCT:\n");
    printf("Username (user.name): %s Age (user.age): %d\n", user.name, user.age);
    
    struct User* ptr = &user;
    printf("Username (ptr->name): %s Age (ptr->age): %d\n", ptr->name, ptr->age);
}

void pointer_to_arr_of_strings() {
    char *names[5] = {"John", "Saurabh", "Raj", "Romil", "Ankush"};

    printf("POINTER TO ARRAY OF STRING:\n");
    printf("First name: %s\n", names[0]);
    printf("First char of first name: %c\n", names[0][0]);
}

void array_of_pinters() {
    int x = 10, y = 20, z = 30;
    int *arr[] = {&x, &y, &z};
    int **ptr = arr;

    printf("ARRAY OF POINTERS:\n");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20s |\n", "Description", "Value");
    printf("-------------------------------------------------------------------\n");
    printf("| %-40s | %-20p |\n", "Address of x", &x); 
    printf("| %-40s | %-20p |\n", "Address of x from arr[0]", arr[0]);
    printf("| %-40s | %-20p |\n", "Address of x using ptr (*ptr)", *ptr);
    printf("| %-40s | %-20d |\n", "Value of x from arr (*arr[0])", *arr[0]);
    printf("| %-40s | %-20d |\n", "Value of x using ptr (**ptr)", **ptr);
    
    printf("| %-40s | %-20p |\n", "Address of y", &y);
    printf("| %-40s | %-20p |\n", "Address of y from arr[1]", arr[1]);
    printf("| %-40s | %-20p |\n", "Address of y using ptr (*(ptr+1))", *(ptr+1));
    printf("| %-40s | %-20d |\n", "Value of y from arr (*arr[1])", *arr[1]);
    printf("| %-40s | %-20d |\n", "Value of y using ptr (**ptr+1)", **(ptr+1)); 
    
    printf("| %-40s | %-20p |\n", "Address of z", &z); 
    printf("| %-40s | %-20p |\n", "Address of z from arr[2]", arr[2]);
    printf("| %-40s | %-20p |\n", "Address of z using ptr (*(ptr+2))", *(ptr+2));
    printf("| %-40s | %-20d |\n", "Value of z from arr (*arr[2])", *arr[2]);
    printf("| %-40s | %-20d |\n", "Value of z using ptr (**ptr+2)", **(ptr+2)); 
    printf("-------------------------------------------------------------------\n");
}

int main() {
    single_pointer();
    printf("\n");
    double_pointer();
    printf("\n");
    pointer_arithmetic();
    printf("\n");
    pointer_to_arr();
    printf("\n");
    pointer_to_function();
    printf("\n");
    void_pointers();
    printf("\n");
    dynamic_memory_allocation();
    printf("\n");
    pointer_to_struct();
    printf("\n");
    pointer_to_arr_of_strings();
    printf("\n");
    array_of_pinters();
    return 0;
}