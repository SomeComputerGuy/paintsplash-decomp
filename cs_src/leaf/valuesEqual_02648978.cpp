#include "paintsplash.h"

struct ValueObject02648978 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(ValueObject02648978, mValue, 0);

static u32 valuesEqual_02648978(ValueObject02648978* first, ValueObject02648978* second)
{
    PAINTSPLASH_FUNC(0x02648978, u32, first, second);
    return ((first->mValue ^ second->mValue) == 0u) ? 1u : 0u;
}

VERIFY(0x02648978, valuesEqual_02648978);
