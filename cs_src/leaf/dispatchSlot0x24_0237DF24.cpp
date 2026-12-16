#include "paintsplash.h"

struct VtableSlotObject0237DF24 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject0237DF24 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject0237DF24> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject0237DF24, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject0237DF24, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_0237DF24(DispatchObject0237DF24* self)
{
    PAINTSPLASH_FUNC(0x0237DF24, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x0237DF24, dispatchSlot0x24_0237DF24);
