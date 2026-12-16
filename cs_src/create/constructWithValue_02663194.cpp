#include "paintsplash.h"

struct constructWithValue02663194 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(constructWithValue02663194, mValue, 0x0);

static constructWithValue02663194* constructWithValue_02663194(constructWithValue02663194* storage, u32 value)
{
    PAINTSPLASH_FUNC(0x02663194, constructWithValue02663194*, storage, value);
    if (!storage) storage = gabi::at<constructWithValue02663194>(gabi::call<u32>(0x02413DAC, 0x4u));
    if (storage) storage->mValue = value;
    return storage;
}

VERIFY(0x02663194, constructWithValue_02663194);
