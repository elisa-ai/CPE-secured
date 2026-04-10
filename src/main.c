#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Remplace par tes includes réels
#include "hashtable.h"

int main(void)
{
    // On commence petit pour voir les collisions
    hashtable_t *ht = new_hashtable(&hash, 10);
    if (!ht) {
        printf("Failed to create hashtable\n");
        return 84;
    }

    printf("--- Phase 1: Basic Insertion ---\n");
    ht_insert(ht, "abc", NULL);
    ht_insert(ht, NULL, "456");
    ht_insert(ht, "", "456");
    ht_insert(ht, "", "456");
    ht_delete(ht, "456");
    ht_delete(ht, "toto");
    delete_hashtable(ht);
    ht = NULL;
    delete_hashtable(ht);
    ht_dump(ht);
    return 0;
    
    printf("--- Phase 2: Update same key ---\n");
    ht_insert(ht, "abc", "789"); // Devrait remplacer "123"

    printf("--- Phase 3: Mass Insertion (1000 elements) ---\n");
    char key[20];
    char val[20];
    for (int i = 0; i < 1000; i++) {
        sprintf(key, "key_%d", i);
        sprintf(val, "val_%d", i);
        if (ht_insert(ht, key, val) == 84) {
            printf("Crash or Error at insertion %d\n", i);
            return 84;
        }
    }

    printf("--- Phase 4: Checking specific values ---\n");
    char *res = ht_search(ht, "key_500");
    printf("Search key_500: %s\n", res ? res : "NOT FOUND");

    printf("--- Phase 5: Dump and Clean ---\n");
    // ht_dump(ht); // Attention, avec 1000 elements ça va être long
    delete_hashtable(ht);

    printf("Success: No segfault during stress test.\n");
    return 0;
}

// int main ( void )
// {
// hashtable_t * ht = new_hashtable (& hash , 4) ;
// ht_insert (ht , " Vision " , " ./ Documents / Tournament / Modules / Vision ");
// ht_insert (ht , " Kratos " , " ./ Trash / Hollidays_Pics /. secret_folder / kratos . ai ");
// ht_insert (ht , " <3" , " +33 6 31 45 61 23 71 ");
// ht_insert (ht , " </3 " , " +33 7 51 49 01 38 11 "); // The same index as " <3"
// ht_dump ( ht );
// return 0;
// }
// 