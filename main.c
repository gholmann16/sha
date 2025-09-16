#include <stdio.h>
#include "sha256.h"

int main(int argc, char * argv[]) {
    if (argc == 1)
        puts("Supply a value to hash");

    char buf[MSG_DIGEST_SIZE];

    for (int i = 1; i < argc; i++) {
        sha256(argv[i], buf);
        for (int j = 0; j < MSG_DIGEST_SIZE; j++) {
            printf("%x", buf[j]);
        }
        puts("");
    }
}
