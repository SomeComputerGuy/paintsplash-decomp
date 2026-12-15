#include "paintsplash.h"

struct createZeroU3202663D4C {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(createZeroU3202663D4C, mField0x0, 0x0);

static createZeroU3202663D4C* createZeroU32_02663D4C(createZeroU3202663D4C* storage)
{
    PAINTSPLASH_FUNC(0x02663D4C, createZeroU3202663D4C*, storage);
    if (!storage) storage = gabi::at<createZeroU3202663D4C>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mField0x0 = 0;
    return storage;
}

VERIFY(0x02663D4C, createZeroU32_02663D4C);
