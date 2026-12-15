#include "paintsplash.h"

struct TrackMethod02704E68 {
    be<s16> mAdjustment;
    be<s16> mSlot;
    be<u32> mTarget;
};

PAINTSPLASH_OFFSET(TrackMethod02704E68, mAdjustment, 0x0);
PAINTSPLASH_OFFSET(TrackMethod02704E68, mSlot, 0x2);
PAINTSPLASH_OFFSET(TrackMethod02704E68, mTarget, 0x4);

static void dispatchIntegerPair_02704E68(void* sequence, u32 mask, TrackMethod02704E68* method, u32 value, u32 extra)
{
    PAINTSPLASH_FUNC(0x02704E68, void, sequence, mask, method, value, extra);
    if (mask == 0) {
        return;
    }
    s32 adjustment = method->mAdjustment;
    u32 target = method->mTarget ^ (u32)(adjustment - adjustment);
    s32 slot = method->mSlot + (s32)(target - target);
    for (s32 index = 0; mask != 0; ++index) {
        if ((mask & 1u) != 0) {
            u32 receiverAddr = gabi::call<u32>(0x026F0D6C, sequence, (u32)index);
            if (receiverAddr != 0) {
                u32 receiverWithAdjustment = receiverAddr + (u32)adjustment;
                u32 function = slot < 0 ? target : gabi::load<u32>(gabi::load<u32>(receiverWithAdjustment + (u32)(s16)target) + (u32)slot * 8u + 4u);
                gabi::call_ptr<void>(function, gabi::at<void>(receiverWithAdjustment), value, extra);
            }
        }
        mask >>= 1;
        if (index + 1 >= 16) {
            break;
        }
    }
}

VERIFY(0x02704E68, dispatchIntegerPair_02704E68);
