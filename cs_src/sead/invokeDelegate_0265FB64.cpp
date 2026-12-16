#include "paintsplash.h"

struct DelegateEntry0265FB64 {
    be<u32> mReserved0x0;
    be<u32> mFunction0x4;
};

struct DelegateObject0265FB64 {
    u8 _pad0x10[0x10];
    be<u32> mObject0x10;
    be<s16> mAdjustment0x14;
    be<s16> mIndex0x16;
    be<u32> mFunction0x18;
};

PAINTSPLASH_OFFSET(DelegateObject0265FB64, mObject0x10, 0x10);
PAINTSPLASH_OFFSET(DelegateObject0265FB64, mAdjustment0x14, 0x14);
PAINTSPLASH_OFFSET(DelegateObject0265FB64, mIndex0x16, 0x16);
PAINTSPLASH_OFFSET(DelegateObject0265FB64, mFunction0x18, 0x18);
PAINTSPLASH_OFFSET(DelegateEntry0265FB64, mFunction0x4, 0x4);
PAINTSPLASH_SIZE(DelegateEntry0265FB64, 8);

static void invokeDelegate_0265FB64(DelegateObject0265FB64* self)
{
    PAINTSPLASH_FUNC(0x0265FB64, void, self);
    s32 index = self->mIndex0x16;
    u8* adjusted;
    u32 target;
    adjusted = gabi::at<u8>((u32)self->mObject0x10) + (s32)self->mAdjustment0x14;
    if (index < 0) {
        target = self->mFunction0x18;
    } else {
        if (index == 0) {
            return;
        }
        auto* tableSlot = reinterpret_cast<gptr<DelegateEntry0265FB64>*>(adjusted + (s32)gabi::load<s16>(gabi::ea(self) + 0x1A));
        DelegateEntry0265FB64* table = *tableSlot;
        target = table[index].mFunction0x4;
    }
    gabi::call_ptr<void>(target, adjusted);
}

VERIFY(0x0265FB64, invokeDelegate_0265FB64);
