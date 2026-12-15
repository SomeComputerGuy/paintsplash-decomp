#include "paintsplash.h"

struct createZeroU3202663D10 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(createZeroU3202663D10, mField0x0, 0x0);

static createZeroU3202663D10* createZeroU32_02663D10(createZeroU3202663D10* storage)
{
    PAINTSPLASH_FUNC(0x02663D10, createZeroU3202663D10*, storage);
    if (!storage) storage = gabi::at<createZeroU3202663D10>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mField0x0 = 0;
    return storage;
}

VERIFY(0x02663D10, createZeroU32_02663D10);
