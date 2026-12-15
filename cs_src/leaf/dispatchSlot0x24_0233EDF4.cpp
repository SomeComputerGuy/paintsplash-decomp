#include "paintsplash.h"

struct VtableSlotObject0233EDF4 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject0233EDF4 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject0233EDF4> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject0233EDF4, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject0233EDF4, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_0233EDF4(DispatchObject0233EDF4* self)
{
    PAINTSPLASH_FUNC(0x0233EDF4, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x0233EDF4, dispatchSlot0x24_0233EDF4);
