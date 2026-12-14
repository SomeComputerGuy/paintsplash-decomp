#include "paintsplash.h"

struct U32Holder025775E0 {
    be<u32> mValue;
};

static void copyU32_025775E0(U32Holder025775E0* dest, U32Holder025775E0* source)
{
    PAINTSPLASH_FUNC(0x025775E0, void, dest, source);
    dest->mValue = source->mValue;
}

VERIFY(0x025775E0, copyU32_025775E0);
