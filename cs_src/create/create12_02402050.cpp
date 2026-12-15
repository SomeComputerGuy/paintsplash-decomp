#include "paintsplash.h"

struct Create1202402050 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create1202402050, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create1202402050, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create1202402050, mField0x8, 0x8);

static Create1202402050* create12_02402050(Create1202402050* storage)
{
    PAINTSPLASH_FUNC(0x02402050, Create1202402050*, storage);
    if (!storage) storage = gabi::at<Create1202402050>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x02402050, create12_02402050);
