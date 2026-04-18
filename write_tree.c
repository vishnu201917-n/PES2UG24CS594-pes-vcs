#include "pes.h"
#include <stdio.h>
#include <string.h>

int main() {
    // Step 1: create a blob
    ObjectID blob_id;
    char *data = "hello world\n";
    object_write(OBJ_BLOB, data, strlen(data), &blob_id);

    // Step 2: create tree entry
    Tree tree;
    tree.count = 1;

    tree.entries[0].mode = 0100644;
    strcpy(tree.entries[0].name, "file1.txt");
    tree.entries[0].hash = blob_id;

    // Step 3: serialize tree
    void *tree_data;
    size_t tree_len;
    tree_serialize(&tree, &tree_data, &tree_len);

    // Step 4: store tree
    ObjectID tree_id;
    object_write(OBJ_TREE, tree_data, tree_len, &tree_id);

    printf("Tree created\n");

    free(tree_data);
    return 0;
}
