#include "paintsplash.h"

struct constructRandomValue022F1C6C {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(constructRandomValue022F1C6C, mValue, 0x0);

static constructRandomValue022F1C6C* constructRandomValue_022F1C6C(constructRandomValue022F1C6C* storage, u32 value)
{
    PAINTSPLASH_FUNC(0x022F1C6C, constructRandomValue022F1C6C*, storage, value);
    if (!storage) storage = gabi::at<constructRandomValue022F1C6C>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mValue = value;
    return storage;
}

VERIFY(0x022F1C6C, constructRandomValue_022F1C6C);
