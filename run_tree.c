#include "tree.h"
#include <stdio.h>

int main() {
    ObjectID id;

    if (tree_from_index(&id) == 0) {
        printf("Tree created successfully\n");
    } else {
        printf("Error\n");
    }

    return 0;
}
