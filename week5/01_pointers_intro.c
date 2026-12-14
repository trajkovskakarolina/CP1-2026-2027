/**
 * Week 5 - Pointers: introduction
 *
 * TASK:
 * 1. Pointer basics
 *    - Define two integers a = 5 and b = 10.
 *    - Declare a pointer p and make it point to b (store the address of b in p).
 *    - Print b, *p, &b and p. What do you notice?
 *    - Change the value of b. What happens to *p?
 *    - Create a pointer to a and use ONLY the two pointers to print a + b and a * b.
 *
 * 2. Pass by value vs. pass by reference
 *    Write three functions that try to add 1 to a number:
 *        int  add1(int num);      // returns the updated copy
 *        void add1_v2(int num);   // updates a copy, returns nothing
 *        void add1_v3(int* num);  // gets the ADDRESS of the number
 *    Call each one on the same variable and print it after every call.
 *    Which functions really change the original variable?
 *
 * 3. Arrays and functions
 *    Write a function that adds 1 to every element of an int array.
 *    Write it twice: once with array syntax (int arr[]) and once with
 *    pointer syntax (int* arr). Print arr inside the function - what is it?
 *
 * Example run (addresses are different on every computer):
 *   b: 10
 *   *p: 10
 *   &b: 000000A1B2C3D4E8
 *   p: 000000A1B2C3D4E8
 *   *p after changing b: 20
 *   Addition: 25
 *   Multiplication: 100
 *   After add1:    9
 *   After add1_v2: 9
 *   After add1_v3: 10
 *
 *   arr is actually: 000000A1B2C3D4F0
 *   2 3 4 5 6
 *
 * Compile and run:
 *   gcc 01_pointers_intro.c -o pointers_intro
 *   ./pointers_intro
 */

#include <stdio.h>

// function declarations
int add1(int num);
void add1_v2(int num);
void add1_v3(int* num);
void add1_array(int arr[], int len);
void add1_array_v2(int* arr, int len);

int main() {

    // ---------- Part 1: pointer basics ----------
    int a = 5;
    int b = 10;

    int* p;   // POINTER DECLARATION: p can hold the address of an int
    p = &b;   // POINTER ASSIGNMENT: p now holds the address of b (p points to b)

    printf("b: %i\n", b);
    printf("*p: %i\n", *p);   // DEREFERENCING: the value stored at address p

    printf("&b: %p\n", &b);   // & gives the address of a variable
    printf("p: %p\n", p);     // p is already an address, so we print it with %p

    b = 20;
    // p still points to b, so *p shows the NEW value of b
    printf("*p after changing b: %i\n", *p);

    int* p_a = &a;            // declaration and assignment in one line
    printf("Addition: %i\n", *p_a + *p);        // same as a + b
    printf("Multiplication: %i\n", *p_a * *p);  // same as a * b

    // ---------- Part 2: pass by value vs. pass by reference ----------
    int c = 8;

    // Pass by value, but we STORE the returned copy -> c is updated
    c = add1(c);
    printf("After add1:    %i\n", c);

    // Pass by value, the updated copy is lost -> c is NOT updated
    add1_v2(c);
    printf("After add1_v2: %i\n", c);

    // Pass by reference: we pass the address of c -> c IS updated
    add1_v3(&c);
    printf("After add1_v3: %i\n", c);

    // ---------- Part 3: arrays and functions ----------
    int array[] = {1, 2, 3, 4, 5};
    int len = sizeof(array) / sizeof(array[0]);

    // No & needed: the name of an array is already the address of its first element.
    // The array is passed by reference, len is passed by value.
    add1_array_v2(array, len);

    for (int i = 0; i < len; i++)
    {
        printf("%i ", array[i]);
    }
    printf("\n");

    return 0;
}

// function implementations

// gets a copy, updates it and returns it
int add1(int num) {
    num = num + 1;
    return num;
}

// gets a copy and updates it - the change stays inside this function only
void add1_v2(int num) {
    num = num + 1;
}

// gets an address and updates the value stored at that address
void add1_v3(int* num) {
    *num = *num + 1;
}

// array syntax - but arr is still a pointer to the first element,
// so the ORIGINAL array is changed and we don't need to return anything
void add1_array(int arr[], int len) {
    printf("\narr is actually: %p\n", arr);

    for (int i = 0; i < len; i++)
    {
        arr[i]++;
    }
}

// pointer syntax - works exactly the same as add1_array
void add1_array_v2(int* arr, int len) {
    printf("\narr is actually: %p\n", arr);

    for (int i = 0; i < len; i++)
    {
        arr[i]++;
    }
}
