#include <stdio.h>
#include <stdlib.h>
#include <time.h>

int main() {
    const char *quotes[] = {
        "Keep going — you're closer than you think.",
        "Code. Compile. Debug. Repeat.",
        "Simplicity is the soul of efficiency.",
        "Don't wish for it, work for it.",
        "A bug is just an unplanned feature."
    };

    int numQuotes = sizeof(quotes) / sizeof(quotes[0]);

    srand(time(NULL)); // Seed random number generator
    int randomIndex = rand() % numQuotes;

    printf("?? %s\n", quotes[randomIndex]);

    return 0;
}

