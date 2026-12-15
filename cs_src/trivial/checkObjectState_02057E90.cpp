#include "paintsplash.h"

struct Obj02057E90 {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
};

PAINTSPLASH_OFFSET(Obj02057E90, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Obj02057E90, mField0x10, 0x10);

static u32 checkObjectState_02057E90(u32 unused, Obj02057E90* self)
{
    PAINTSPLASH_FUNC(0x02057E90, u32, unused, self);
    if ((self->mField0x10.get() & 0x80000000u) == 0)
        return 0;
    if (gabi::call<u32>(0x020A72D8, self) != 0)
        return 0;
    if (gabi::call<u32>(0x020A7280, self) != 0)
        return 1;
    if ((self->mField0x10.get() & 0x10000000u) != 0)
        return 1;
    if ((self->mField0xC.get() & 0x80000000u) != 0)
        return 1;
    return 0;
}

VERIFY(0x02057E90, checkObjectState_02057E90);
