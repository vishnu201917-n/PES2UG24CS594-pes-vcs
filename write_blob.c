#include "pes.h"
#include <stdio.h>
#include <string.h>

int main() {
    ObjectID id;
    char *data = "Test integrity\n";

    if (object_write(OBJ_BLOB, data, strlen(data), &id) == 0) {
        printf("Blob written successfully\n");
    } else {
        printf("Error\n");
    }

    return 0;
}
