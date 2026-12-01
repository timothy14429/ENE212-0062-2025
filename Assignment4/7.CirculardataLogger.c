#include <stdio.h>
#include <stdlib.h>


#define BUFFER_SIZE 5

int main() {
    int buffer[BUFFER_SIZE];
    int head = 0;
    int count = 0;


    int inputs[] = {10, 12, 14, 15, 13, 18, 20};
    int num_inputs = 7;

    for (int i = 0; i < num_inputs; i++) {
        buffer[head] = inputs[i];
        head = (head + 1) % BUFFER_SIZE;
        if (count < BUFFER_SIZE) {
            count++;
        }
    }


    int start = (count < BUFFER_SIZE) ? 0 : head;
    for (int i = 0; i < count; i++) {
        int index = (start + i) % BUFFER_SIZE;
        printf("%d ", buffer[index]);
    }
    printf("\n");
    return 0;
}




