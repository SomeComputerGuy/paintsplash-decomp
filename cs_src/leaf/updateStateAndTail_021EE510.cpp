#include "paintsplash.h"

struct Self021EE510 {
    be<u32> mField0x0;
    be<u32> mField0x4;
    u8 _pad0xC[0xC - 0x8];
    be<u32> mState0xC;
};

PAINTSPLASH_OFFSET(Self021EE510, mState0xC, 0xC);

static u32 updateStateAndTail021EE510(Self021EE510* self, u32 value)
{
    PAINTSPLASH_FUNC(0x021EE510, u32, self, value);
    if ((s32)value == 0 && (s32)self->mState0xC == 2) {
        return value;
    }
    u32 field0 = self->mField0x0; u32 field4 = self->mField0x4; self->mState0xC = (s32)value == 0 ? 1u : 0u;
    return gabi::call<u32>(0x021EDE40u, value, field4, field0);
}

VERIFY(0x021EE510, updateStateAndTail021EE510);
