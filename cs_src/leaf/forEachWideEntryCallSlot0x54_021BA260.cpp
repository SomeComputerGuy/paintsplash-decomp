#include "paintsplash.h"

struct Vtable021BA260 {
    u8 _pad0x54[0x54];
    gfn mSlot0x54;
};

struct Resolved021BA260 {
    u8 _pad0x4[0x4];
    gptr<Vtable021BA260> mVtable0x4;
};

struct Owner021BA260 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
};

PAINTSPLASH_OFFSET(Vtable021BA260, mSlot0x54, 0x54);
PAINTSPLASH_OFFSET(Resolved021BA260, mVtable0x4, 4);
PAINTSPLASH_OFFSET(Owner021BA260, mFlag0x9, 9);

static void forEachWideEntryCallSlot0x54_021BA260(Owner021BA260* self)
{
    PAINTSPLASH_FUNC(0x021BA260, void, self);
    if (self->mFlag0x9 == 0u) return;
    for (u32 index = 0; index < 27u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0xF0u + index * 8u);
        if (entry == 0u) continue;
        Resolved021BA260* resolved = gabi::at<Resolved021BA260>(gabi::call<u32>(0x021348B0, entry));
        gabi::call_ptr<void>(resolved->mVtable0x4->mSlot0x54.get(), resolved);
    }
}

VERIFY(0x021BA260, forEachWideEntryCallSlot0x54_021BA260);
