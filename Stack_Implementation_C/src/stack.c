//  Stack_Implementation_C

//  Created by Onur Bakır on 16.12.2025.

#include <stdio.h>
#include <stdlib.h>

struct stack {
    int capacity;
    int topIndex;
    int *arr;
};

struct stack *createStack(int capacity){
    struct stack *st = (struct stack*)malloc(sizeof(struct stack));
    st->capacity = capacity;
    st->topIndex = -1;
    st->arr = (int*)malloc(capacity*sizeof(int));
    return st;
}

void push(struct stack *genPtr, int item){
    if (genPtr->topIndex == genPtr->capacity - 1) {
        genPtr->capacity = genPtr->capacity + 1;
        genPtr->arr = (int*)realloc(genPtr->arr, genPtr->capacity * (sizeof(int)));
    }
    genPtr->topIndex++;
    genPtr->arr[genPtr->topIndex] = item;
}

int pop(struct stack *genPtr){
    if (genPtr->topIndex == -1) {
        printf("You can' t pop any item. Because NO item inside...");
        return -1;
    }
    int newTopItem = genPtr->arr[genPtr->topIndex];
    genPtr->topIndex--;
    printf("Substracted element is: %d\n", newTopItem);
    return newTopItem;
}

int peek(struct stack *genPtr){
    if (genPtr->topIndex == -1) {
        printf("There is NO element inside...");
        return -1;
    }
    printf("New top element is: %d\n", genPtr->arr[genPtr->topIndex]);
    return genPtr->arr[genPtr->topIndex];
}

void freePtr(struct stack *genPtr){
    free(genPtr->arr);
    free(genPtr);
}

void printArray(struct stack *genPtr){
    for (int i=0; i<=genPtr->topIndex; i++) {
        printf("%d ", genPtr->arr[i]);
    }
}

int main(int argc, const char * argv[]) {
    
    // Creating Stuck!!
    struct stack *genPtr = createStack(2);
    
    //Adding some elements to inside of array with PUSH()
    push(genPtr, 10);
    push(genPtr, 20);
    push(genPtr, 30);
    push(genPtr, 40);
    
    // Printing Array (First for push())
    printArray(genPtr);
    printf("\n");
    
    // Substract top element with POP()
    pop(genPtr);
    
    // Printing array again (Second for pop())
    printArray(genPtr);
    printf("\n");
    
    // Printing new top element with peek()
    peek(genPtr);
    
    // Free Memory
    freePtr(genPtr);
    
    // If you want, you can use substracted or peek items. Because functions return them...
    
    return 0;
}
