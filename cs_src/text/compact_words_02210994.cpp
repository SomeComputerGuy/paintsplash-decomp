#include "paintsplash.h"

static void compactWords_02210994(be<u16>* words)
{
    PAINTSPLASH_FUNC(0x02210994, void, words);
    u32 output = 0;
    for (u32 input = 0; input < 99; ++input) {
        const u16 value = words[input];
        if (value != 0)
            words[output++] = value;
    }
    while (output < 99)
        words[output++] = 0;
}

VERIFY(0x02210994, compactWords_02210994);
