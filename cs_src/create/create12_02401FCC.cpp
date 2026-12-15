#include "paintsplash.h"

struct Create1202401FCC {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create1202401FCC, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create1202401FCC, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create1202401FCC, mField0x8, 0x8);

static Create1202401FCC* create12_02401FCC(Create1202401FCC* storage)
{
    PAINTSPLASH_FUNC(0x02401FCC, Create1202401FCC*, storage);
    if (!storage) storage = gabi::at<Create1202401FCC>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x02401FCC, create12_02401FCC);
