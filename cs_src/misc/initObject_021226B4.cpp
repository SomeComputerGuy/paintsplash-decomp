#include "paintsplash.h"

struct Object021226B4 {
    u8 _pad0x4[0x4];
    be<u32> mInit0x4;
    u8 _pad0x8[0x4];
    be<u32> mInit0xC;
};

PAINTSPLASH_OFFSET(Object021226B4, mInit0x4, 0x4);
PAINTSPLASH_OFFSET(Object021226B4, mInit0xC, 0xC);

static void initObject_021226B4(Object021226B4* self, u32 flags)
{
    PAINTSPLASH_FUNC(0x021226B4, void, self, flags);
    if (self == nullptr) return;
    self->mInit0x4 = 0x10016A20u, self->mInit0xC = 0x10016A60u;
    gabi::call<void>(0x021226A4, self);
    gabi::call<void>(0x0211F5FC, self, 0u);
    if ((flags & 1u) == 0u) return;
    gabi::call<void>(0x0241406C, self);
}

VERIFY(0x021226B4, initObject_021226B4);
