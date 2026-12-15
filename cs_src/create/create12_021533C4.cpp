#include "paintsplash.h"

struct Create12021533C4 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create12021533C4, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create12021533C4, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create12021533C4, mField0x8, 0x8);

static Create12021533C4* create12_021533C4(Create12021533C4* storage)
{
    PAINTSPLASH_FUNC(0x021533C4, Create12021533C4*, storage);
    if (!storage) storage = gabi::at<Create12021533C4>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x021533C4, create12_021533C4);
