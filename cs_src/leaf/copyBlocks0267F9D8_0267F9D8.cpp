#include "paintsplash.h"

static void copyBlocks0267F9D8(be<u32>* destination, const be<u32>* source, s32 count)
{
    PAINTSPLASH_FUNC(0x0267F9D8, void, destination, source, count);
    while (count > 0) {
        u32 a = source[0], b = source[1];
        destination[0] = a, destination[1] = b;
        a = source[2], b = source[3];
        destination[2] = a, destination[3] = b;
        a = source[4], b = source[5];
        destination[4] = a, destination[5] = b;
        a = source[6], b = source[7];
        destination[6] = a, destination[7] = b;
        count -= 8, source += 8, destination += 8;
    }
}

VERIFY(0x0267F9D8, copyBlocks0267F9D8);
