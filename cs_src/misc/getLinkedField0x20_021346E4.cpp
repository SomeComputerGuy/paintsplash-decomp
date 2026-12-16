#include "paintsplash.h"

struct Owner021346E4 {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Owner021346E4, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Owner021346E4, mField0x24, 0x24);

static u32 getLinkedField0x20_021346E4(Owner021346E4* self)
{
    PAINTSPLASH_FUNC(0x021346E4, u32, self);
    if ((self->mField0x20 | self->mField0x24) == 0) return 0xFFFFFFFFu;
    if ((s32)gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x20u) == 0) return 0xFFFFFFFFu;
    u32 linked = gabi::call<u32>(0x021349C0, gabi::call<u32>(0x02414A40, reinterpret_cast<u8*>(self) + 0x20u));
    return gabi::load<u32>(linked + 0x2BD0u);
}

VERIFY(0x021346E4, getLinkedField0x20_021346E4);
