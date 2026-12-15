#include "paintsplash.h"

struct VtableSlotObject0233A1E8 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject0233A1E8 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject0233A1E8> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject0233A1E8, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject0233A1E8, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_0233A1E8(DispatchObject0233A1E8* self)
{
    PAINTSPLASH_FUNC(0x0233A1E8, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x0233A1E8, dispatchSlot0x24_0233A1E8);
