
#include <stdio.h>
#include <unistd.h>

int main()
{
    void *initial_break;
    void *new_break;

    // Get the current program break
    initial_break = sbrk(0);

    printf("Initial program break: %p\n", initial_break);

    // Increase program break by 100 bytes
    new_break = sbrk(100);

    if (new_break == (void *) -1)
    {
        perror("sbrk failed");
        return 1;
    }

    printf("Previous break address: %p\n", new_break);

    // Get the updated program break
    printf("Updated program break: %p\n", sbrk(0));

    return 0;
}
