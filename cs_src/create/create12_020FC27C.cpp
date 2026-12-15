#include "paintsplash.h"

struct Create12020FC27C {
    be<u32> mField0x0;
    be<u32> mField0x4;
    be<u32> mField0x8;
};

PAINTSPLASH_OFFSET(Create12020FC27C, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Create12020FC27C, mField0x4, 0x4);
PAINTSPLASH_OFFSET(Create12020FC27C, mField0x8, 0x8);

static Create12020FC27C* create12_020FC27C(Create12020FC27C* storage)
{
    PAINTSPLASH_FUNC(0x020FC27C, Create12020FC27C*, storage);
    if (!storage) storage = gabi::at<Create12020FC27C>(gabi::call<u32>(0x02413DAC, 0xCu));
    if (storage) {
        storage->mField0x0 = 0, storage->mField0x8 = 0, storage->mField0x4 = 0;
    }
    return storage;
}

VERIFY(0x020FC27C, create12_020FC27C);
