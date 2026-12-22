
#include <stdio.h>
#include <string.h>

int factorial(int n);
int fibonacci(int n);
int gcd(int a, int b);
int sumDigits(int n);
void reverse(char str[], int start, int end);
void toh(int n, char source, char auxiliary, char destination);
int binarySearch(int arr[], int low, int high, int key);

//Factorial:
int factorial(int n) {
    if (n == 0 || n == 1) {
        return 1;
    }

    return n * factorial(n - 1);
}

//Fibonacci
int fibonacci(int n) {
    if (n == 0) {
        return 0;
    }

    if (n == 1) {
        return 1;
    }

    return fibonacci(n - 1) + fibonacci(n - 2);
}

// Euclid's GCD
int gcd(int a, int b) {
    if (b == 0) {
        return a;
    }

    return gcd(b, a % b);
}

//Sum of Digits 
int sumDigits(int n) {
    if (n == 0) {
        return 0;
    }

    return (n % 10) + sumDigits(n / 10);
}

// Reverse a String
void reverse(char str[], int start, int end) {
    if (start >= end) {
        return;
    }

    char temp = str[start];
    str[start] = str[end];
    str[end] = temp;

    reverse(str, start + 1, end - 1);
}

// Tower of Hanoi
void toh(int n, char source, char auxiliary, char destination) {
    if (n == 1) {
        printf("Move disk 1 from %c to %c\n", source, destination);
        return;
    }

    toh(n - 1, source, destination, auxiliary);

    printf("Move disk %d from %c to %c\n", n, source, destination);

    toh(n - 1, auxiliary, source, destination);
}

// Binary Search
int binarySearch(int arr[], int low, int high, int key) {
    if (low > high) {
        return -1;
    }

    int mid = (low + high) / 2;

    if (arr[mid] == key) {
        return mid;
    }

    if (key < arr[mid]) {
        return binarySearch(arr, low, mid - 1, key);
    }

    return binarySearch(arr, mid + 1, high, key);
}


int main() {

    // Factorial
    int n = 5;
    printf("Factorial of %d = %d\n", n, factorial(n));

    // Fibonacci Series
    int terms = 7;
    printf("\nFibonacci Series: ");

    for (int i = 0; i < terms; i++) {
        printf("%d ", fibonacci(i));
    }

    // Euclid's GCD
    int a = 48, b = 18;
    printf("\n\nGCD of %d and %d = %d\n", a, b, gcd(a, b));

    // Sum of Digits
    int num = 12345;
    printf("\nSum of Digits of %d = %d\n", num, sumDigits(num));

    // Reverse a String
    char str[] = "COMPUTER";
    int len = strlen(str);

    reverse(str, 0, len - 1);

    printf("\nReversed String = %s\n", str);

    // Tower of Hanoi
    int disks = 3;

    printf("\nTower of Hanoi:\n");
    toh(disks, 'A', 'B', 'C');

    // 7. Binary Search
    int arr[] = {10, 20, 30, 40, 50, 60, 70};
    int size = sizeof(arr) / sizeof(arr[0]);
    int key = 40;

    int result = binarySearch(arr, 0, size - 1, key);

    if (result == -1) {
        printf("\nElement not found\n");
    }
    else {
        printf("\nElement found at index %d\n", result);
    }

    return 0;
}
