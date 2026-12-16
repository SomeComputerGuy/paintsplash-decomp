#include "paintsplash.h"

struct VtableHolder02121A80 {
    u8 _pad0x1C[0x1C];
    gfn mSlot7;
};

struct Object02121A80 {
    u8 _pad0x4[0x4];
    gptr<VtableHolder02121A80> mVtableHolder;
    u8 _pad0x40[0x40 - 0x8];
    be<u32> mField0x40;
};

PAINTSPLASH_OFFSET(Object02121A80, mVtableHolder, 0x4);
PAINTSPLASH_OFFSET(Object02121A80, mField0x40, 0x40);
PAINTSPLASH_OFFSET(VtableHolder02121A80, mSlot7, 0x1C);

static void callSlotWithFieldReset_02121A80(Object02121A80* self, u32 value)
{
    PAINTSPLASH_FUNC(0x02121A80, void, self, value);
    self->mField0x40 = 0;
    gabi::call_ptr<void>(self->mVtableHolder.get()->mSlot7.get(), self);
    self->mField0x40 = value;
    gabi::call_ptr<void>(self->mVtableHolder.get()->mSlot7.get(), self);
}

VERIFY(0x02121A80, callSlotWithFieldReset_02121A80);
