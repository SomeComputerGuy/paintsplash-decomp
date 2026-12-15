#include "paintsplash.h"

struct Vtable02166320 {
    u8 _pad0x94[0x94];
    gfn mSlot0x94;
};

struct Resolved02166320 {
    u8 _pad0x4[0x4];
    gptr<Vtable02166320> mVtable0x4;
};

struct Owner02166320 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Vtable02166320, mSlot0x94, 0x94);
PAINTSPLASH_OFFSET(Resolved02166320, mVtable0x4, 4);
PAINTSPLASH_OFFSET(Owner02166320, mFlag0x1, 1);

static void forEachEntryCallSlot0x94_02166320(Owner02166320* self)
{
    PAINTSPLASH_FUNC(0x02166320, void, self);
    if (self->mFlag0x1 == 0u) return;
    for (u32 index = 0; index < 10u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0x18u + index * 4u);
        if (entry == 0u) continue;
        Resolved02166320* resolved = gabi::at<Resolved02166320>(gabi::call<u32>(0x02134AD0, entry));
        gabi::call_ptr<void>(resolved->mVtable0x4->mSlot0x94.get(), resolved);
    }
}

VERIFY(0x02166320, forEachEntryCallSlot0x94_02166320);
