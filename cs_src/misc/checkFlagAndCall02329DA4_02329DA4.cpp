#include "paintsplash.h"

struct FlagObject02329DA4 {
    u8 _pad0x8[0x8];
    be<u32> mFlags0x8;
};

PAINTSPLASH_OFFSET(FlagObject02329DA4, mFlags0x8, 0x8);

static u32 checkFlagAndCall02329DA4(u32 self)
{
    PAINTSPLASH_FUNC(0x02329DA4, u32, self);
    u32 result = 0u;
    u32 first = gabi::call<u32>(0x0228C124, 2u, 5u);
    if (first == 0u) return result;
    FlagObject02329DA4* object = gabi::call<FlagObject02329DA4*>(0x02285544, first);
    if ((object->mFlags0x8 & 0x40u) == 0u) return result;
    if (gabi::call<u32>(0x0228C168, self, 2u) == 0u) return result;
    return 1u;
}

VERIFY(0x02329DA4, checkFlagAndCall02329DA4);
