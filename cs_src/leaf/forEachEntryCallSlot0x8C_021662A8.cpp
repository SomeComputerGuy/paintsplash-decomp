#include "paintsplash.h"

struct Vtable021662A8 {
    u8 _pad0x8C[0x8C];
    gfn mSlot0x8C;
};

struct Resolved021662A8 {
    u8 _pad0x4[0x4];
    gptr<Vtable021662A8> mVtable0x4;
};

struct Owner021662A8 {
    u8 _pad0x1[0x1];
    be<u8> mFlag0x1;
};

PAINTSPLASH_OFFSET(Vtable021662A8, mSlot0x8C, 0x8C);
PAINTSPLASH_OFFSET(Resolved021662A8, mVtable0x4, 4);
PAINTSPLASH_OFFSET(Owner021662A8, mFlag0x1, 1);

static void forEachEntryCallSlot0x8C_021662A8(Owner021662A8* self)
{
    PAINTSPLASH_FUNC(0x021662A8, void, self);
    if (self->mFlag0x1 == 0u) return;
    for (u32 index = 0; index < 10u; index++) {
        u32 entry = gabi::load<u32>(gabi::ea(self) + 0x18u + index * 4u);
        if (entry == 0u) continue;
        Resolved021662A8* resolved = gabi::at<Resolved021662A8>(gabi::call<u32>(0x02134AD0, entry));
        gabi::call_ptr<void>(resolved->mVtable0x4->mSlot0x8C.get(), resolved);
    }
}

VERIFY(0x021662A8, forEachEntryCallSlot0x8C_021662A8);
