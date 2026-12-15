#include "paintsplash.h"

struct VtableSlotObject02344A70 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject02344A70 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject02344A70> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject02344A70, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject02344A70, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_02344A70(DispatchObject02344A70* self)
{
    PAINTSPLASH_FUNC(0x02344A70, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x02344A70, dispatchSlot0x24_02344A70);
