#include "paintsplash.h"

struct Vtable021BA2D8 {
    u8 _pad0x5C[0x5C];
    gfn mSlot0x5C;
};

struct Resolved021BA2D8 {
    u8 _pad0x4[0x4];
    gptr<Vtable021BA2D8> mVtable0x4;
};

struct Owner021BA2D8 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
};

PAINTSPLASH_OFFSET(Vtable021BA2D8, mSlot0x5C, 0x5C);
PAINTSPLASH_OFFSET(Resolved021BA2D8, mVtable0x4, 4);
PAINTSPLASH_OFFSET(Owner021BA2D8, mFlag0x9, 9);

static void forEachEntryCallSlot0x5C_021BA2D8(Owner021BA2D8* self)
{
    PAINTSPLASH_FUNC(0x021BA2D8, void, self);
    if (self->mFlag0x9 == 0u) return;
    for (u32 index = 0; index < 27u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0x18u + index * 4u);
        if (entry == 0u) continue;
        Resolved021BA2D8* resolved = gabi::at<Resolved021BA2D8>(gabi::call<u32>(0x021348B0, entry));
        gabi::call_ptr<void>(resolved->mVtable0x4->mSlot0x5C.get(), resolved);
    }
}

VERIFY(0x021BA2D8, forEachEntryCallSlot0x5C_021BA2D8);
