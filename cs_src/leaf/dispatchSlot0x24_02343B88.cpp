#include "paintsplash.h"

struct VtableSlotObject02343B88 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject02343B88 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject02343B88> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject02343B88, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject02343B88, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_02343B88(DispatchObject02343B88* self)
{
    PAINTSPLASH_FUNC(0x02343B88, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x02343B88, dispatchSlot0x24_02343B88);
