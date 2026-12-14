#include "paintsplash.h"

struct ValueObject02648990 {
    be<u32> mValue;
};

PAINTSPLASH_OFFSET(ValueObject02648990, mValue, 0);

static u32 valuesNotEqual_02648990(ValueObject02648990* first, ValueObject02648990* second)
{
    PAINTSPLASH_FUNC(0x02648990, u32, first, second);
    return ((first->mValue ^ second->mValue) != 0u) ? 1u : 0u;
}

VERIFY(0x02648990, valuesNotEqual_02648990);
