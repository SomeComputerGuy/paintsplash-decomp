#include "paintsplash.h"

struct Create120215CAAC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create120215CAAC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create120215CAAC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create120215CAAC, mField0x8, 0x8);

static Create120215CAAC* create12_0215CAAC(Create120215CAAC* storage)
{
    PAINTSPLASH_FUNC(0x0215CAAC, Create120215CAAC*, storage);
    if (!storage) storage = gabi::at<Create120215CAAC>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x0215CAAC, create12_0215CAAC);
