#include "paintsplash.h"

struct U32Holder0259AEBC {
    be<u32> mValue;
};

static void copyU32_0259AEBC(U32Holder0259AEBC* dest, U32Holder0259AEBC* source)
{
    PAINTSPLASH_FUNC(0x0259AEBC, void, dest, source);
    dest->mValue = source->mValue;
}

VERIFY(0x0259AEBC, copyU32_0259AEBC);
