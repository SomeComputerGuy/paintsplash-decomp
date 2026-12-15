#include "paintsplash.h"

struct Create12022CA0F0 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create12022CA0F0, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create12022CA0F0, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create12022CA0F0, mField0x8, 0x8);

static Create12022CA0F0* create12_022CA0F0(Create12022CA0F0* storage)
{
    PAINTSPLASH_FUNC(0x022CA0F0, Create12022CA0F0*, storage);
    if (!storage) storage = gabi::at<Create12022CA0F0>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x022CA0F0, create12_022CA0F0);
