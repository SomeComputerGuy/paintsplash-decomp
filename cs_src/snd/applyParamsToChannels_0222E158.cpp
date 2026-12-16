#include "paintsplash.h"

struct ChannelHead0222E158 {
    u8 _pad0x8[0x8];
    be<u32> mField0x8;
    u8 _pad0x18[0x18 - 0xC];
    be<s32> mRemaining;
};

struct ChannelTarget0222E158 {
    u8 _pad0x8C[0x8C];
    be<u32> mParam0x8C;
    be<u32> mParam0x90;
    be<u32> mParam0x94;
    be<u32> mParam0x98;
};

struct ChannelOwner0222E158 {
    be<u32> mHead;
    be<u32> mField0x4;
};

struct ChannelParams0222E158 {
    be<u32> mParam0x0;
    be<u32> mParam0x4;
    be<u32> mParam0x8;
    be<u32> mParam0xC;
};

PAINTSPLASH_OFFSET(ChannelHead0222E158, mField0x8, 0x8);
PAINTSPLASH_OFFSET(ChannelHead0222E158, mRemaining, 0x18);
PAINTSPLASH_OFFSET(ChannelTarget0222E158, mParam0x8C, 0x8C);
PAINTSPLASH_OFFSET(ChannelTarget0222E158, mParam0x90, 0x90);
PAINTSPLASH_OFFSET(ChannelTarget0222E158, mParam0x94, 0x94);
PAINTSPLASH_OFFSET(ChannelTarget0222E158, mParam0x98, 0x98);
PAINTSPLASH_OFFSET(ChannelOwner0222E158, mHead, 0x0);
PAINTSPLASH_OFFSET(ChannelOwner0222E158, mField0x4, 0x4);

static u32 applyParamsToChannels_0222E158(ChannelOwner0222E158* self, ChannelParams0222E158* params)
{
    PAINTSPLASH_FUNC(0x0222E158, u32, self, params);
    u32 current = self->mHead;
    if ((s32)current == 0)
        return current;
    if (gabi::at<ChannelHead0222E158>(current)->mField0x8 != self->mField0x4)
        return current;
    s32 remaining = gabi::at<ChannelHead0222E158>(current)->mRemaining;
    if (remaining <= 0)
        return current;
    for (u32 index = 0;; ++index) {
        u32 result = gabi::call<u32>(0x0222AC3C, current, index);
        current = result;
        if ((s32)result != 0) {
            ChannelTarget0222E158* target = gabi::at<ChannelTarget0222E158>(result);
            target->mParam0x8C = params->mParam0x0;
            target->mParam0x90 = params->mParam0x4 ^ target->mParam0x8C ^ params->mParam0x0;
            target->mParam0x94 = params->mParam0x8 ^ target->mParam0x90 ^ params->mParam0x4;
            target->mParam0x98 = params->mParam0xC ^ target->mParam0x94 ^ params->mParam0x8;
        }
        --remaining;
        if (remaining == 0)
            return current;
        current = self->mHead;
    }
}

VERIFY(0x0222E158, applyParamsToChannels_0222E158);
