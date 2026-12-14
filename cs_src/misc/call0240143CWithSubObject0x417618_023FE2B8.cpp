#include "paintsplash.h"

PAINTSPLASH_OPAQUE(Base023FE2B8);

static u32 call0240143CWithSubObject0x417618_023FE2B8(Base023FE2B8* self)
{
    PAINTSPLASH_FUNC(0x023FE2B8, u32, self);
    return gabi::call<u32>(0x0240143C, gabi::at<Base023FE2B8>(gabi::ea(self) + 0x417618u));
}

VERIFY(0x023FE2B8, call0240143CWithSubObject0x417618_023FE2B8);
