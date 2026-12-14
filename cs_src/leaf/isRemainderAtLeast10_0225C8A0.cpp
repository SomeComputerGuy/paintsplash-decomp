#include "paintsplash.h"

struct Holder0225C8A0 {
    u8 _pad0x970[0x970];
    be<s32> mValue;
};

PAINTSPLASH_OFFSET(Holder0225C8A0, mValue, 0x970);

static u32 isRemainderAtLeast10_0225C8A0(Holder0225C8A0* self)
{
    PAINTSPLASH_FUNC(0x0225C8A0, u32, self);
    s32 remainder = self->mValue % 20;
    return remainder >= 10 ? 1u : 0u;
}

VERIFY(0x0225C8A0, isRemainderAtLeast10_0225C8A0);
