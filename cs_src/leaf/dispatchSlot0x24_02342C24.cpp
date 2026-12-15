#include "paintsplash.h"

struct VtableSlotObject02342C24 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject02342C24 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject02342C24> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject02342C24, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject02342C24, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_02342C24(DispatchObject02342C24* self)
{
    PAINTSPLASH_FUNC(0x02342C24, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x02342C24, dispatchSlot0x24_02342C24);
