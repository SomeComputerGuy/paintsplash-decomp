#include "paintsplash.h"

struct Inner0205114C {
    u8 _pad0x08[0x08];
    be<u32> mField0x08;
    u8 _pad0x20[0x20 - 0x0C];
    be<u32> mField0x20;
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Inner0205114C, mField0x08, 0x08);
PAINTSPLASH_OFFSET(Inner0205114C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Inner0205114C, mField0x24, 0x24);

struct Outer0205114C {
    u8 _pad0x30[0x30];
    gptr<Inner0205114C> mInner;
};

PAINTSPLASH_OFFSET(Outer0205114C, mInner, 0x30);

static u32 linkSlot_0205114C(Outer0205114C* self, u32 slot)
{
    PAINTSPLASH_FUNC(0x0205114C, u32, self, slot);
    if (gabi::call<s32>(0x02050AE8, self) < 0) {
        return 0;
    }
    u32 table = 0x10000000u + (((slot << 4) | (slot >> 28)) & 0xFFFFFFF0u) + 0x51E0u;
    u32 selected = (self->mInner->mField0x08 = slot, gabi::load<u32>(table + 4u));
    u32 selectedBase = 0x10000000u + (((selected << 2) | (selected >> 30)) & 0xFFFFFFFCu) + 0x518Cu;
    self->mInner->mField0x20 = gabi::load<u32>(selectedBase), self->mInner->mField0x24 = gabi::load<u32>(table + 8u);
    return self->mInner->mField0x24;
}

VERIFY(0x0205114C, linkSlot_0205114C);
