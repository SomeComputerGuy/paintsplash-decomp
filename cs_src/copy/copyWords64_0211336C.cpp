#include "paintsplash.h"

struct WordBlock0211336C {
    be<u32> mWords[16];
};

static void copyWords64_0211336C(WordBlock0211336C* destination, WordBlock0211336C* source)
{
    PAINTSPLASH_FUNC(0x0211336C, void, destination, source);
    for (u32 index = 0; index < 16; ++index) {
        destination->mWords[index] = source->mWords[index];
    }
}

VERIFY(0x0211336C, copyWords64_0211336C);
