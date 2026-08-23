#include <stdio.h>

int main(void)
{
    int score = 10;
    int *score_ptr = &score;

    printf("%d\n", score);
    printf("%p\n", (void *)score_ptr);
    printf("%d\n", *score_ptr);

    *score_ptr = 25;

    printf("%d\n", score);

    return 0;
}