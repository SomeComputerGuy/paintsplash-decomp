#include "paintsplash.h"

struct VtableSlotObject0237843C {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject0237843C {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject0237843C> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject0237843C, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject0237843C, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_0237843C(DispatchObject0237843C* self)
{
    PAINTSPLASH_FUNC(0x0237843C, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x0237843C, dispatchSlot0x24_0237843C);
