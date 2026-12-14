#include "paintsplash.h"

struct ConditionalSource02661848 {
    u8 _pad0x8[0x8];
    be<u8> mFlag;
    u8 _pad0x9[0x14F];
    be<u32> mSub;
};

struct ConditionalGlobal02661848 {
    u8 _pad0x50F4[0x50F4];
    be<f32> mValue;
};

PAINTSPLASH_OFFSET(ConditionalSource02661848, mFlag, 0x8);
PAINTSPLASH_OFFSET(ConditionalSource02661848, mSub, 0x158);
PAINTSPLASH_OFFSET(ConditionalGlobal02661848, mValue, 0x50F4);

static f32 conditionalFloatValue02661848(ConditionalSource02661848* self, u32 carry)
{
    PAINTSPLASH_FUNC(0x02661848, f32, self, carry);
    if (self->mFlag == 0) return gabi::at<ConditionalGlobal02661848>(0x10090000)->mValue;
    return gabi::call<f32>(0x021C7A10, (u32)self->mSub, carry);
}

VERIFY(0x02661848, conditionalFloatValue02661848);
