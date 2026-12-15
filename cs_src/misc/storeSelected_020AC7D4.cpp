#include "paintsplash.h"

struct Object020AC7D4 {
    u8 _pad0x1C[0x1C];
    be<u32> mFlags0x1C;
    u8 _pad0x20[0x8];
    be<u32> mField0x28;
    u8 _pad0x2C[0x4];
    be<u32> mField0x30;
};

PAINTSPLASH_OFFSET(Object020AC7D4, mFlags0x1C, 0x1C);
PAINTSPLASH_OFFSET(Object020AC7D4, mField0x28, 0x28);
PAINTSPLASH_OFFSET(Object020AC7D4, mField0x30, 0x30);

static void storeSelected_020AC7D4(Object020AC7D4* self, u32 value)
{
    PAINTSPLASH_FUNC(0x020AC7D4, void, self, value);
    s32 check;
    self->mField0x28 = value, check = (s32)gabi::call<s32>(0x020A7280, gabi::at<u8>(gabi::ea(self) + 0x10u));
    if (check != 0 && ((u32)self->mFlags0x1C & 0x80000000u) == 0u && ((u32)self->mFlags0x1C & 0x20000000u) == 0u) {
        self->mField0x30 = gabi::ea(self) + 0x28u;
        return;
    }
    self->mField0x30 = value;
}

VERIFY(0x020AC7D4, storeSelected_020AC7D4);
