#include "paintsplash.h"

struct U32Holder02590154 {
    be<u32> mValue;
};

static void copyU32_02590154(U32Holder02590154* dest, U32Holder02590154* source)
{
    PAINTSPLASH_FUNC(0x02590154, void, dest, source);
    dest->mValue = source->mValue;
}

VERIFY(0x02590154, copyU32_02590154);
