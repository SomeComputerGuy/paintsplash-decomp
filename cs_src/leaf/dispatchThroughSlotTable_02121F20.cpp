#include "paintsplash.h"

struct FunctionOwner02121F20 {
    u8 _pad0x2C[0x2C];
    be<u32> mFunction0x2C;
};

struct DispatchTarget02121F20 {
    u8 _pad0x4[0x4];
    gptr<FunctionOwner02121F20> mOwner0x4;
};

struct SlotHolder02121F20 {
    u8 _pad0x18[0x18];
    gptr<DispatchTarget02121F20> mTarget0x18;
};

struct DispatchObject02121F20 {
    u8 _pad0x9[0x9];
    be<u8> mFlag0x9;
    u8 _pad0x32[0x32];
    be<u32> mSlotIndex0x3C;
};

PAINTSPLASH_OFFSET(FunctionOwner02121F20, mFunction0x2C, 0x2C);
PAINTSPLASH_OFFSET(DispatchTarget02121F20, mOwner0x4, 0x4);
PAINTSPLASH_OFFSET(SlotHolder02121F20, mTarget0x18, 0x18);
PAINTSPLASH_OFFSET(DispatchObject02121F20, mFlag0x9, 0x9);
PAINTSPLASH_OFFSET(DispatchObject02121F20, mSlotIndex0x3C, 0x3C);

static void dispatchThroughSlotTable_02121F20(DispatchObject02121F20* self)
{
    PAINTSPLASH_FUNC(0x02121F20, void, self);
    if (self->mFlag0x9 == 0) {
        return;
    }
    u32 slotOffset = (self->mSlotIndex0x3C << 2) & 0xFFFFFFFCu;
    DispatchTarget02121F20* target = gabi::at<SlotHolder02121F20>(gabi::ea(self) + slotOffset)->mTarget0x18;
    u32 function = target->mOwner0x4->mFunction0x2C;
    gabi::tail_ptr<void>(function, target);
}

VERIFY(0x02121F20, dispatchThroughSlotTable_02121F20);
