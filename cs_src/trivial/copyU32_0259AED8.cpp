#include "paintsplash.h"

struct U32Holder0259AED8 {
    be<u32> mValue;
};

static void copyU32_0259AED8(U32Holder0259AED8* dest, U32Holder0259AED8* source)
{
    PAINTSPLASH_FUNC(0x0259AED8, void, dest, source);
    dest->mValue = source->mValue;
}

VERIFY(0x0259AED8, copyU32_0259AED8);
