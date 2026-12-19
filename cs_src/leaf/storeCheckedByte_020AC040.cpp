#include "paintsplash.h"
#include "Class_020AC040.h"

struct Inner020AC040 {
    u8 _pad0x48[0x48];
    be<u32> mFlags0x48;
};

PAINTSPLASH_OFFSET(Inner020AC040, mFlags0x48, 0x48);

static s32 storeCheckedByte_020AC040(Class_020AC040* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC040, s32, self, value);
    u32 inner = self->mInner0x8;
    if (gabi::call<u32>(0x020A7280, inner + 0x3Cu) != 0u) {
        return -12;
    }
    inner = self->mInner0x8;
    if ((gabi::at<Inner020AC040>(inner)->mFlags0x48 & 0x80000000u) != 0u) {
        return -12;
    }
    if (gabi::call<u32>(0x020A758C, inner + 0x3Cu) != 1u) {
        return -12;
    }
    self->field_0x18 = (u8)value;
    return 0;
}

VERIFY(0x020AC040, storeCheckedByte_020AC040);
