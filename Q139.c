
#include <stdio.h>

enum Colors {
    RED = 5,
    GREEN = 10,
    BLUE = 15
};

int main() {
    enum Colors c;

    c = RED;
    printf("RED = %d\n", c);

    c = GREEN;
    printf("GREEN = %d\n", c);

    c = BLUE;
    printf("BLUE = %d\n", c);

    return 0;
}
