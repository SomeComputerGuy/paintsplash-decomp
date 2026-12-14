#include "paintsplash.h"

struct ConditionalSource02661868 {
    u8 _pad0x8[0x8];
    be<u8> mFlag;
    u8 _pad0x9[0x14F];
    be<u32> mSub;
};

struct ConditionalGlobal02661868 {
    u8 _pad0x50F4[0x50F4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(ConditionalSource02661868, mFlag, 0x8);
PAINTSPLASH_OFFSET(ConditionalSource02661868, mSub, 0x158);
PAINTSPLASH_OFFSET(ConditionalGlobal02661868, mValue, 0x50F4);

static f32 conditionalFloatValue02661868(ConditionalSource02661868* self, u32 carry)
{
    PAINTSPLASH_FUNC(0x02661868, f32, self, carry);
    if (self->mFlag == 0) return gabi::at<ConditionalGlobal02661868>(0x10090000)->mValue;
    return gabi::call<f32>(0x021C7A2C, (u32)self->mSub, carry);
}

VERIFY(0x02661868, conditionalFloatValue02661868);
