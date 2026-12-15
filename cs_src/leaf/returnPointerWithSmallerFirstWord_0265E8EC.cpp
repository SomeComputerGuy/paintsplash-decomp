#include "paintsplash.h"

static u32 returnPointerWithSmallerFirstWord_0265E8EC(u32 self, u32 other)
{
    PAINTSPLASH_FUNC(0x0265E8EC, u32, self, other);
    return gabi::load<s32>(other) < gabi::load<s32>(self) ? other : self;
}

VERIFY(0x0265E8EC, returnPointerWithSmallerFirstWord_0265E8EC);
