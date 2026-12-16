#include "paintsplash.h"

struct Create12023F0B4C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create12023F0B4C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create12023F0B4C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create12023F0B4C, mField0x8, 0x8);

static Create12023F0B4C* create12_023F0B4C(Create12023F0B4C* storage)
{
    PAINTSPLASH_FUNC(0x023F0B4C, Create12023F0B4C*, storage);
    if (!storage) storage = gabi::at<Create12023F0B4C>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x023F0B4C, create12_023F0B4C);
