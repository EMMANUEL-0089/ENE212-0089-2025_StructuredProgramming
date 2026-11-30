#include <stdio.h>
#include <stdlib.h>

/*
 * Pseudocode:
 *
 * INITIALIZE:
 *   buffer[BUFFER_SIZE]
 *   head = 0
 *   count = 0
 *
 * INSERT(value):
 *   buffer[head] = value
 *   head = (head + 1) mod BUFFER_SIZE
 *   if count < BUFFER_SIZE:
 *     count = count + 1
 *
 * PRINT_OLDEST_TO_NEWEST():
 *   if count == 0:
 *     print "empty"
 *     return
 *   oldest = (head - count + BUFFER_SIZE) mod BUFFER_SIZE
 *   for i = 0 to count - 1:
 *     index = (oldest + i) mod BUFFER_SIZE
 *     print buffer[index]
 *
 * MAIN LOOP:
 *   repeat until non-integer input:
 *     read sensor value
 *     INSERT(value)
 *     PRINT_OLDEST_TO_NEWEST()
 */

#include <stdio.h>
#include <stdbool.h>

#define BUFFER_SIZE 10

typedef struct {
    int data[BUFFER_SIZE];
    int head;   // Index where the next new sample will be written
    int count;  // Current number of stored samples (0 to BUFFER_SIZE)
} CircularLogger;

void init_logger(CircularLogger *logger) {
    logger->head = 0;
    logger->count = 0;
}

void insert_sample(CircularLogger *logger, int value) {
    logger->data[logger->head] = value;
    logger->head = (logger->head + 1) % BUFFER_SIZE;

    if (logger->count < BUFFER_SIZE) {
        logger->count++;
    }
}

void print_samples_chronological(const CircularLogger *logger) {
    if (logger->count == 0) {
        printf("Buffer is empty.\n");
        return;
    }

    int start_index = (logger->head - logger->count + BUFFER_SIZE) % BUFFER_SIZE;

    printf("Stored samples (oldest -> newest): ");
    for (int i = 0; i < logger->count; i++) {
        int idx = (start_index + i) % BUFFER_SIZE;
        printf("%d", logger->data[idx]);
        if (i < logger->count - 1) {
            printf(", ");
        }
    }
    printf("\n");
}

int main(void) {
    CircularLogger logger;
    init_logger(&logger);

    printf("Circular Data Logger (BUFFER_SIZE = %d)\n", BUFFER_SIZE);
    printf("Enter integer sensor readings (enter 'q' or non-integer to quit):\n");

    while (true) {
        int reading;
        printf("> ");
        if (scanf("%d", &reading) != 1) {
            int ch;
            while ((ch = getchar()) != '\n' && ch != EOF) {}
            break;
        }

        insert_sample(&logger, reading);
        print_samples_chronological(&logger);
    }

    printf("\nFinal log:\n");
    print_samples_chronological(&logger);

    return 0;
}
