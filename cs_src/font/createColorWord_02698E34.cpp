#include "paintsplash.h"

struct createColorWord02698E34 {
    be<u32> mField0x0;
};

PAINTSPLASH_OFFSET(createColorWord02698E34, mField0x0, 0x0);

static createColorWord02698E34* createColorWord_02698E34(createColorWord02698E34* storage)
{
    PAINTSPLASH_FUNC(0x02698E34, createColorWord02698E34*, storage);
    if (!storage) storage = gabi::at<createColorWord02698E34>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mField0x0 = 0xFFFFFFFFu;
    return storage;
}

VERIFY(0x02698E34, createColorWord_02698E34);
