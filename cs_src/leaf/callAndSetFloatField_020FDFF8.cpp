#include "paintsplash.h"

struct Object020FDFF8 {
    u8 _pad0x10[0x10];
    be<u32> mFlags0x10;
    u8 _pad0x18[0x18 - 0x10 - 0x4];
    be<f32> mField0x18;
};

PAINTSPLASH_OFFSET(Object020FDFF8, mFlags0x10, 0x10);
PAINTSPLASH_OFFSET(Object020FDFF8, mField0x18, 0x18);

static void callAndSetFloatField_020FDFF8(Object020FDFF8* self, u32 passthrough, f32 value)
{
    PAINTSPLASH_FUNC(0x020FDFF8, void, self, passthrough, value);
    gabi::call<void>(0x020FDE58, self, passthrough);
    self->mField0x18 = (f32)value, self->mFlags0x10 |= 0x20000000u;
}

VERIFY(0x020FDFF8, callAndSetFloatField_020FDFF8);
