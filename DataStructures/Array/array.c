#include <stdio.h>

void print_arr(int arr[], int *size) {
    printf("[ ");
    for(int i = 0; i < *size; i++){
        printf("%d ", arr[i]);
    }
    printf("]\n");
}

void insert_element(int arr[], int *size, int pos, int element) {
    if(pos > *size || pos < 0) {
        printf("Invalid position\n");
        return;
    }

    for(int i = *size; i > pos; i--) {
        arr[i] = arr[i - 1];
    }

    arr[pos] = element;
    (*size)++;
}

void delete_element(int arr[], int *size, int pos) {
    if(pos >= *size || pos < 0) {
        printf("Invalid position\n");
        return;
    }

    for(int i = pos; i < *size - 1; i++){
        arr[i] = arr[i + 1];
    }

    (*size)--;
}

void search_element(int arr[], int *size, int element) {
    int target_index = -1;
    for(int i = 0; i < *size; i++) {
        if(arr[i] == element) {
            target_index = i;
            break;
        }
    }

    if(target_index == -1){
        printf("Value %d does not exist in the arr.\n", element);
    }

    printf("Value %d found at index %d.\n", element, target_index);
}

int main() {
    int arr[10] = {1, 3, 4, 5}; 
    int size = 4;
    printf("Initial Array: ");
    print_arr(arr, &size);

    printf("After Insertion at pos %d: ", 1);
    insert_element(arr, &size , 1 , 2);
    print_arr(arr, &size);
    
    printf("After Deletion at pos %d: ", 3);
    delete_element(arr, &size, 3);
    print_arr(arr, &size);

    search_element(arr, &size, 2);

    return 0;
}