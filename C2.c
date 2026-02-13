#include <stdio.h>
#include <stdlib.h>
#include <stdbool.h>

int main(int argc, char* argv[]) {
    unsigned _BitInt(1) b1 = 99 & 1;  // 99: 1100011 → &1 → 1
    unsigned _BitInt(1) b2 = 100 & 1; // 100: 1100100 → &1 → 0
    unsigned _BitInt(1) b1_ = atoi("99");
    unsigned _BitInt(1) b2_ = atoi("100");

    //printf("99 & 1 = %u b1_ = %u\n", b1, b1_);  // 1
    //printf("100 & 1 = %u b2 = %u\n", b2, b2_); // 0
    //printf("\n");
    //
    size_t size_int = sizeof(int);
    size_t size_bool = sizeof(_Bool);
    size_t size_bool_lib = sizeof(bool);

    printf("size of int: %i\nsize of _Bool: %i\nsize of bool: %i",
    size_int, size_bool, size_bool_lib);
    printf("\n");

    int num = atoi(argv[1]);
    unsigned _BitInt(1) bt;

    unsigned _BitInt(1) binari_num[32];

    for (int i = 0; i < 32; i++)
    {
        bt = num >> i;
        binari_num[31 - i] = bt;
    }
    printf("\n");

    int count = 0;
    for (int i = 0; i < 32; i++, count++)
    {
        if (count == 8){count = 0; printf(" ");}
	printf("%u", binari_num[i]);
    }
    return 0;
}
