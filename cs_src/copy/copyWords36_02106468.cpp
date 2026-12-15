#include "paintsplash.h"

struct WordBlock02106468 {
    be<u32> mWords[9];
};

static void copyWords36_02106468(WordBlock02106468* source, WordBlock02106468* destination)
{
    PAINTSPLASH_FUNC(0x02106468, void, source, destination);
    if (destination == nullptr) {
        return;
    }
    for (u32 index = 0; index < 9; ++index) {
        destination->mWords[index] = source->mWords[index];
    }
}

VERIFY(0x02106468, copyWords36_02106468);
