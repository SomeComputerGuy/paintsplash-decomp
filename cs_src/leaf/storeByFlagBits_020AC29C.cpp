#include "paintsplash.h"

struct Inner020AC29C {
    u8 _pad0x48[0x48];
    be<u32> mFlags0x48;
};

struct Self020AC29C {
    u8 _pad0x8[0x8];
    gptr<Inner020AC29C> mInner0x8;
    u8 _pad0x14[0x14 - 0xC];
    be<u32> mField0x14;
    be<u32> mField0x18;
};

PAINTSPLASH_OFFSET(Inner020AC29C, mFlags0x48, 0x48);
PAINTSPLASH_OFFSET(Self020AC29C, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Self020AC29C, mField0x14, 0x14);
PAINTSPLASH_OFFSET(Self020AC29C, mField0x18, 0x18);

static s32 storeByFlagBits020AC29C(Self020AC29C* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC29C, s32, self, value);
    u32 flags = self->mInner0x8->mFlags0x48;
    if ((flags & 0x80000000u) != 0u) {
        self->mField0x18 = value;
        return 0;
    }
    if ((flags & 0x20000000u) != 0u) {
        self->mField0x14 = value;
        return 0;
    }
    return -12;
}

VERIFY(0x020AC29C, storeByFlagBits020AC29C);
