#include "paintsplash.h"

struct SlotState022A1830 {
    u8 _pad0x18[0x18];
    be<u32> mState0x18;
};

struct SlotSelf022A1830 {
    be<u8> mActive;
    u8 _pad0x10[0x10 - 0x1];
    be<u32> mSlots0x10;
};

PAINTSPLASH_OFFSET(SlotState022A1830, mState0x18, 0x18);
PAINTSPLASH_OFFSET(SlotSelf022A1830, mSlots0x10, 0x10);

static void processSlotsByState_022A1830(SlotSelf022A1830* self, u32 argument)
{
    PAINTSPLASH_FUNC(0x022A1830, void, self, argument);
    if (self->mActive.get() == 0)
        return;
    gabi::call<void>(0x0229B37C, self);
    gabi::call<void>(0x022A0E1C, self, argument, 0u);
    u32 index = 0;
    u32 offset = index;
    u32 remaining = 0xDu;
    for (;;) {
        u32 state = gabi::at<SlotState022A1830>(gabi::call<u32>(0x022A0E08, index))->mState0x18.get();
        if (state == 0) {
            u8 active = gabi::at<be<u8>>(self->mSlots0x10.get() + offset + 0x24u)[0].get();
            if (active != 0) {
                gabi::call<void>(0x022A1614, self, index, argument);
                gabi::call<void>(0x022A0E1C, self, argument, 1u);
                break;
            }
        }
        --remaining;
        ++index;
        offset += 0x28u;
        if (remaining == 0) {
            gabi::call<void>(0x022A0E1C, self, argument, 1u);
            break;
        }
    }
    index = 0;
    u32 secondOffset = index;
    remaining = 0xDu;
    for (;;) {
        u32 state = gabi::at<SlotState022A1830>(gabi::call<u32>(0x022A0E08, index))->mState0x18.get();
        if (state == 1) {
            u8 active = gabi::at<be<u8>>(self->mSlots0x10.get() + secondOffset + 0x24u)[0].get();
            if (active != 0) {
                gabi::call<void>(0x022A1614, self, index, argument);
                gabi::call<void>(0x022A17FC, self, argument);
                return;
            }
        }
        --remaining;
        ++index;
        secondOffset += 0x28u;
        if (remaining == 0)
            break;
    }
    gabi::call<void>(0x022A17FC, self, argument);
}

VERIFY(0x022A1830, processSlotsByState_022A1830);
