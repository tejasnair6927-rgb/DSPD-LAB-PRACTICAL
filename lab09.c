#include <stdio.h>

#define SIZE 7  // Hash table size

// Function to display the hash table
void display(int hashTable[]) {
    printf("\nFinal Hash Table:\n");
    for (int i = 0; i < SIZE; i++) {
        if (hashTable[i] == -1)
            printf("Slot %d : Empty\n", i);
        else
            printf("Slot %d : %d\n", i, hashTable[i]);
    }
}

// Function to insert a key using linear probing
void insert(int hashTable[], int key) {
    int index = key % SIZE;
    int startIndex = index;

    // Linear probing to find the next empty slot
    while (hashTable[index] != -1) {
        index = (index + 1) % SIZE;
        if (index == startIndex) {
            printf("Hash table is full! Cannot insert %d\n", key);
            return;
        }
    }

    hashTable[index] = key;
    printf("Inserted %d at slot %d\n", key, index);
}

int main() {
    int hashTable[SIZE];
    int n, key;

    // Initialize hash table with -1 (empty)
    for (int i = 0; i < SIZE; i++)
        hashTable[i] = -1;

    printf("Enter number of keys to insert: ");
    scanf("%d", &n);

    printf("Enter %d keys:\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(hashTable, key);
    }

    display(hashTable);
    return 0;
}