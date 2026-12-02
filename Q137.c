
#include <stdio.h>

enum Role {
    ADMIN = 1,
    USER,
    GUEST
};

int main() {
    enum Role r;

    r = ADMIN;

    switch (r) {
        case ADMIN:
            printf("Welcome Admin! Full Access.");
            break;

        case USER:
            printf("Welcome User! Limited Access.");
            break;

        case GUEST:
            printf("Welcome Guest! View Only Access.");
            break;

        default:
            printf("Invalid Role");
    }

    return 0;
}
