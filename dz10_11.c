// 2

#include <stdio.h>


int min_arr(float array_data[], int element_count) {
    float minimum_value_ptr = array_data[0];
    int minimum_index = 0;
    for(int i = 1; i < element_count; i++) {
        if(array_data[i] < minimum_value_ptr) {
            minimum_value_ptr = array_data[i];
            minimum_index = i;
        }
    }
    return minimum_index;
}

int main() {
    int element_count;
    int SIZE = 100;
    float m[SIZE];
    
    printf("input n ");
    scanf("%d", &element_count);

    for(int i = 0; i < element_count; i++) {
        float current_input;
        printf("input x ");
        scanf("%f", &current_input);
        m[i] = current_input;
    }
    int a = min_arr(m, element_count);
    printf("Min index: %d ", a);
    return 0;
}

// 3

#include <stdio.h>

int pref_sum(float array_data[], int element_count) {
    float prefix_sum = array_data[0];
    for(int i = 1; i < element_count; i++) {
        prefix_sum += array_data[i];
        array_data[i] = prefix_sum;
    }
    return 0;
}

int main() {
    int element_count;
    int SIZE = 100;
    float m[SIZE];
    
    printf("input n ");
    scanf("%d", &element_count);

    for(int i = 0; i < element_count; i++) {
        float current_input;
        printf("input x ");
        scanf("%f", &current_input);
        m[i] = current_input;
    }
    pref_sum(m, element_count);
    for(int j = 0; j < element_count; j++) {
        printf("%.2f ", m[j]);
    }
    return 0;
}