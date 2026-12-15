#include "paintsplash.h"

struct VtableSlotObject02338E64 {
    u8 _pad0x24[0x24];
    gfn mSlot0x24;
};

struct DispatchObject02338E64 {
    u8 _pad0x2B4[0x2B4];
    gptr<VtableSlotObject02338E64> mVtable0x2B4;
};

PAINTSPLASH_OFFSET(VtableSlotObject02338E64, mSlot0x24, 0x24);
PAINTSPLASH_OFFSET(DispatchObject02338E64, mVtable0x2B4, 0x2B4);

static void dispatchSlot0x24_02338E64(DispatchObject02338E64* self)
{
    PAINTSPLASH_FUNC(0x02338E64, void, self);
    gabi::call_ptr<void>(self->mVtable0x2B4->mSlot0x24.get(), self);
    gabi::call<void>(0x0233A584u, self);
}

VERIFY(0x02338E64, dispatchSlot0x24_02338E64);
