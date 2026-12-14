#include "paintsplash.h"

struct DispatchSelf02193128 {
    u8 _pad0x4[4];
    be<u32> mBase0x4;
    be<s16> mDelta0x8;
    be<s16> mIndex0xA;
    be<u32> mFunc0xC;
};

PAINTSPLASH_OFFSET(DispatchSelf02193128, mBase0x4, 0x4);
PAINTSPLASH_OFFSET(DispatchSelf02193128, mDelta0x8, 0x8);
PAINTSPLASH_OFFSET(DispatchSelf02193128, mIndex0xA, 0xA);
PAINTSPLASH_OFFSET(DispatchSelf02193128, mFunc0xC, 0xC);

static u32 dispatchViaFields_02193128(DispatchSelf02193128* self)
{
    PAINTSPLASH_FUNC(0x02193128, u32, self);
    u32 base = self->mBase0x4;
    if (base == 0) {
        return gabi::ea(self);
    }
    s32 index = self->mIndex0xA;
    if (index < 0) {
        return gabi::tail_ptr<u32>(self->mFunc0xC, base + (u32)(s32)self->mDelta0x8);
    }
    if (index > 0) {
        u32 target = base + (u32)(s32)self->mDelta0x8;
        u32 table = *gabi::at<be<u32>>(target + (u32)(s32)*gabi::at<be<s16>>(gabi::ea(self) + 0xEu));
        u32 entry = table + (((u32)index << 3) & 0xFFFFFFF8u);
        return gabi::tail_ptr<u32>(*gabi::at<be<u32>>(entry + 4), target);
    }
    return gabi::ea(self);
}

VERIFY(0x02193128, dispatchViaFields_02193128);
