#include "paintsplash.h"

struct Create120241198C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create120241198C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create120241198C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create120241198C, mField0x8, 0x8);

static Create120241198C* create12_0241198C(Create120241198C* storage)
{
    PAINTSPLASH_FUNC(0x0241198C, Create120241198C*, storage);
    if (!storage) storage = gabi::at<Create120241198C>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x0241198C, create12_0241198C);
