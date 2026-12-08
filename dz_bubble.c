#include <stdio.h>

#define SIZE 100

void InputArray(int n, int array[]);
int PrintArray(int n, int const array[]);
void Bubble(int n, int array[]);

int main() {
    int n, array[SIZE];

    printf("input n ");
    scanf("%d", &n);

    InputArray(n, array);
    Bubble(n, array);
    PrintArray(n, array);

    return 0;
}

void InputArray(int n, int array[]) {
    for(int i=0; i<n; i++) {
        printf("input x ");
        scanf("%d", &array[i]);
    }
}

void Bubble(int n, int array[]) {
    int trns;
    for(int i=0; i<(n-1); i++) {
        for(int j=(n-1); j>i; j--) {
            if(array[j-1] > array[j]) {
                trns = array[j-1];
                array[j-1] = array[j];
                array[j] = trns;
            }
        }
    }
}

int PrintArray(int n, int const array[]) {
    for(int i=0; i<n; i++) {
        printf("%d ", array[i]);
    }
}