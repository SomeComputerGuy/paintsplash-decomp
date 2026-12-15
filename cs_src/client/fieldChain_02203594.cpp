#include "paintsplash.h"

struct InnerField02203594 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
};

struct OuterField02203594 {
    u8 _pad0x8[0x8];
    gptr<InnerField02203594> mField0x8;
};

PAINTSPLASH_OFFSET(InnerField02203594, mField0x10, 0x10);
PAINTSPLASH_OFFSET(OuterField02203594, mField0x8, 0x8);

static u32 getChainedField0x10_02203594(void* self)
{
    PAINTSPLASH_FUNC(0x02203594, u32, self);
    OuterField02203594* outer = gabi::call<OuterField02203594*>(0x0220330C, self);
    return outer->mField0x8->mField0x10;
}

VERIFY(0x02203594, getChainedField0x10_02203594);
