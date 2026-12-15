#include "paintsplash.h"

struct Owner02134674 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Owner02134674, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Owner02134674, mField0x14, 0x14);

static u32 getLinkedField0x10_02134674(Owner02134674* self)
{
    PAINTSPLASH_FUNC(0x02134674, u32, self);
    if ((self->mField0x10 | self->mField0x14) == 0) return 0xFFFFFFFFu;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x10u) == 0) return 0xFFFFFFFFu;
    u32 linked = gabi::call<u32>(0x021348B0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x10u));
    return gabi::load<u32>(linked + 0x3404u);
}

VERIFY(0x02134674, getLinkedField0x10_02134674);
