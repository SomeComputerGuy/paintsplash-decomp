#include "paintsplash.h"

struct TrackMethod02705234 {
    be<s16> mAdjustment0x0;
    be<s16> mSlot0x2;
    be<u32> mTarget0x4;
};

PAINTSPLASH_OFFSET(TrackMethod02705234, mAdjustment0x0, 0x0);
PAINTSPLASH_OFFSET(TrackMethod02705234, mSlot0x2, 0x2);
PAINTSPLASH_OFFSET(TrackMethod02705234, mTarget0x4, 0x4);

static void dispatchTrackMethodMask02705234(u32 sequence, u32 mask, TrackMethod02705234* method, u32 value)
{
    PAINTSPLASH_FUNC(0x02705234, void, sequence, mask, method, value);
    s16 slot = method->mSlot0x2; u32 target = method->mTarget0x4; s16 adjustment = method->mAdjustment0x0;
    u32 slotOffset = (u32)(s32)slot << 3;
    for (s32 index = 0; index < 16 && mask != 0; ++index, mask >>= 1) {
        if ((mask & 1u) == 0) continue;
        u32 receiver = gabi::call<u32>(0x026F0D6C, sequence, (u32)index);
        if (receiver == 0) continue;
        u32 adjusted = receiver + (u32)(s32)adjustment;
        u32 function;
        if (slot < 0) {
            function = target;
        } else {
            u32 entry = gabi::load<u32>(adjusted + (u32)(s32)(s16)(u16)target);
            function = gabi::load<u32>(entry + slotOffset + 4u);
        }
        gabi::call_ptr<void>(function, adjusted, value);
    }
}

VERIFY(0x02705234, dispatchTrackMethodMask02705234);
