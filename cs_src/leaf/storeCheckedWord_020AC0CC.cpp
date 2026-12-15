#include "paintsplash.h"

struct Inner020AC0CC {
    u8 _pad0x48[0x48];
    be<u32> mFlags0x48;
};

struct Self020AC0CC {
    u8 _pad0x8[0x8];
    be<u32> mInner0x8;
    u8 _pad0xC[0xC];
    be<u32> mValue0x18;
};

PAINTSPLASH_OFFSET(Inner020AC0CC, mFlags0x48, 0x48);
PAINTSPLASH_OFFSET(Self020AC0CC, mInner0x8, 0x8);
PAINTSPLASH_OFFSET(Self020AC0CC, mValue0x18, 0x18);

static s32 storeCheckedWord_020AC0CC(Self020AC0CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC0CC, s32, self, value);
    u32 inner = self->mInner0x8;
    if (gabi::call<u32>(0x020A7280, inner + 0x3Cu) != 0u) {
        return -12;
    }
    inner = self->mInner0x8;
    if ((gabi::at<Inner020AC0CC>(inner)->mFlags0x48 & 0x80000000u) != 0u) {
        return -12;
    }
    if (gabi::call<u32>(0x020A758C, inner + 0x3Cu) != 4u) {
        return -12;
    }
    self->mValue0x18 = value;
    return 0;
}

VERIFY(0x020AC0CC, storeCheckedWord_020AC0CC);
