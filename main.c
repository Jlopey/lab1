#include <stdio.h>
#include <stdlib.h>

#include "stats.h"
#include "record.h"
#include "node.h"

int main(void)
{
    /* 1. Ordinary array and sum_array() */
    int values[] = {4, 7, 1, 9, 3};
    size_t count = sizeof values / sizeof values[0];

    int sum = sum_array(values, count);
    printf("sum = %d\n", sum);

    /* 2. Record object and pointer */
    Record record = {1, 100.0};
    Record *record_ptr = &record;

    printf("record id = %d\n", record_ptr->id);
    printf("record value = %.1f\n", record_ptr->value);

    /* 3. Dynamically allocated Record */
    Record *dynamic_record = malloc(sizeof *dynamic_record);

    if (dynamic_record == NULL) {
        return EXIT_FAILURE;
    }

    dynamic_record->id = 2;
    dynamic_record->value = 200.0;

    printf("dynamic record value = %.1f\n", dynamic_record->value);

    free(dynamic_record);

    /* 4. Dynamically allocated Node */
    Node *node = malloc(sizeof *node);

    if (node == NULL) {
        return EXIT_FAILURE;
    }

    node->next = NULL;

    free(node);

    return EXIT_SUCCESS;
}