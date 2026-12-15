#include "paintsplash.h"

struct WordBlock021121A0 {
    be<u32> mWords[12];
};

static void copyWords48_021121A0(WordBlock021121A0* destination, WordBlock021121A0* source)
{
    PAINTSPLASH_FUNC(0x021121A0, void, destination, source);
    for (u32 index = 0; index < 12; ++index) {
        destination->mWords[index] = source->mWords[index];
    }
}

VERIFY(0x021121A0, copyWords48_021121A0);
