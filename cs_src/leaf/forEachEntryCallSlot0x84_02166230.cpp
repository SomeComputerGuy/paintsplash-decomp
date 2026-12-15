#include "paintsplash.h"

struct Vtable02166230 {
    u8 _pad0x84[0x84];
    gfn mSlot0x84;
};

struct Resolved02166230 {
    u8 _pad0x4[0x4];
    gptr<Vtable02166230> mVtable0x4;
};

struct Owner02166230 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Vtable02166230, mSlot0x84, 0x84);
PAINTSPLASH_OFFSET(Resolved02166230, mVtable0x4, 4);
PAINTSPLASH_OFFSET(Owner02166230, mFlag0x1, 1);

static void forEachEntryCallSlot0x84_02166230(Owner02166230* self)
{
    PAINTSPLASH_FUNC(0x02166230, void, self);
    if (self->mFlag0x1 == 0u) return;
    for (u32 index = 0; index < 10u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0x18u + index * 4u);
        if (entry == 0u) continue;
        Resolved02166230* resolved = gabi::at<Resolved02166230>(gabi::call<u32>(0x02134AD0, entry));
        gabi::call_ptr<void>(resolved->mVtable0x4->mSlot0x84.get(), resolved);
    }
}

VERIFY(0x02166230, forEachEntryCallSlot0x84_02166230);
