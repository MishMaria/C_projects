// 2

#include <stdio.h>

#define SIZE 100

void InputArray(float m[], int n);
float MinFind(float m[], int n);


int main() {
    float m[SIZE];
    int n;

    printf("input n ");
    scanf("%d", &n);

    InputArray(m, n);
    printf("minimum = %.2f ", MinFind(m, n));
    return 0;
}

float MinFind(float m[], int n) {
    float min_now = m[0];

    for(int i=1; i<n; i++) {
        if(m[i] < min_now) {min_now = m[i];}
    }
    return min_now;
}

void InputArray(float m[], int n) {
    for(int i=0; i<n; i++) {
        printf("input x ");
        scanf("%f", &m[i]);
    }
}

// 4

#include <stdio.h>

#define SIZE 100

void InputArray(float array[], int count_elements);
int SumArray(float array[], int count_elements);
int LuckyFind(float array[], int count_elements, float sum_array);


int main() {
    float array[SIZE];
    int count_elements;

    printf("input n ");
    scanf("%d", &count_elements);

    InputArray(array, count_elements);
    printf("Lucky status = %d ", LuckyFind(array, count_elements, SumArray(array, count_elements)));
    return 0;
}

int LuckyFind(float array[], int count_elements, float sum_array) {
    float sum_past = 0;
    for(int split_index=1; split_index<count_elements; split_index++) {
        sum_past += array[split_index-1];
        if(sum_past == (sum_array - sum_past)) return 1;
    }
    return 0;
}

int SumArray(float array[], int count_elements) {
    float sum_array = 0;

    for(int i=0; i<count_elements; i++) {
        sum_array += array[i];
    }
    return sum_array;
}

void InputArray(float array[], int count_elements) {
    for(int i=0; i<count_elements; i++) {
        printf("input x ");
        scanf("%f", &array[i]);
    }
}

// 5 B

#include <stdio.h>

#define SIZE 100

void InputArray(float array[], int count_elements);
void PrintArray(float array[], int count_elements);
void ChoiceSort(float array[], int count_elements);

int main() {
    float array[SIZE];
    int count_elements;

    printf("input n ");
    scanf("%d", &count_elements);

    InputArray(array, count_elements);
    ChoiceSort(array, count_elements);
    PrintArray(array, count_elements);

    return 0;
}

void InputArray(float array[], int count_elements) {
    for(int i=0; i<count_elements; i++) {
        printf("input x ");
        scanf("%f", &array[i]);
    }
}

void PrintArray(float array[], int count_elements) {
    for(int i=0; i<count_elements; i++) {
        printf("%f ", array[i]);
    }
    printf("\n");
}

void ChoiceSort(float array[], int count_elements) {
    for(int i=count_elements-1; i>0; i--) {
        int max_id = 0;

        for(int j=1; j<=i; j++) {
            if (array[j] > array[max_id]) max_id = j;
        }
        if (max_id != i) {
            float transit;
            transit = array[i];
            array[i] = array[max_id];
            array[max_id] = transit;
        }
    }
}