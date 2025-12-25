#include <stdio.h>
#define MAX 20
int hashTable[MAX];
int m;   // size of hash table
void init() {
    for (int i = 0; i < m; i++)
        hashTable[i] = -1;   // -1 means empty
}
int hash(int key) {
    return key % m;
}
void insert(int key) {
    int index = hash(key);
  while (hashTable[index] != -1) {
        index = (index + 1) % m;
    }
    hashTable[index] = key;
}
void display() {
    printf("\nHash Table Contents:\n");
    for (int i = 0; i < m; i++) {
        if (hashTable[i] == -1)
            printf("HT[%d] -> EMPTY\n", i);
        else
            printf("HT[%d] -> %d\n", i, hashTable[i]);
    }
}
int main() {
    int n, key;
    printf("Enter size of Hash Table (m): ");
    scanf("%d", &m);
    init();
    printf("Enter number of employee records: ");
    scanf("%d", &n);
    printf("Enter %d employee keys (4-digit):\n", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &key);
        insert(key);
    }
    display();
    return 0;
}
