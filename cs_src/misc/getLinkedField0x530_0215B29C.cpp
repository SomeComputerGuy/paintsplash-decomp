#include "paintsplash.h"

struct Owner0215B29C {
    u8 _pad0x530[0x530];
    be<u32> mField0x530;
    be<u32> mField0x534;
};

PAINTSPLASH_OFFSET(Owner0215B29C, mField0x530, 0x530);
PAINTSPLASH_OFFSET(Owner0215B29C, mField0x534, 0x534);

static u32 getLinkedField0x530_0215B29C(Owner0215B29C* self)
{
    PAINTSPLASH_FUNC(0x0215B29C, u32, self);
    if ((self->mField0x530 | self->mField0x534) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u) == 0) return 0u;
    u32 linked = gabi::call<u32>(0x021633D4, gabi::call<u32>(0x02134AD0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x530u)));
    return linked;
}

VERIFY(0x0215B29C, getLinkedField0x530_0215B29C);
