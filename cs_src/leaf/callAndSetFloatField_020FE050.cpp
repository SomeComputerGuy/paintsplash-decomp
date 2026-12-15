#include "paintsplash.h"

struct Object020FE050 {
    u8 _pad0x10[0x10];
    be<u32> mFlags0x10;
    u8 _pad0x18[0x18 - 0x10 - 0x4];
    be<f64> mField0x18;
};

PAINTSPLASH_OFFSET(Object020FE050, mFlags0x10, 0x10);
PAINTSPLASH_OFFSET(Object020FE050, mField0x18, 0x18);

static void callAndSetFloatField_020FE050(Object020FE050* self, u32 passthrough, f32 value)
{
    PAINTSPLASH_FUNC(0x020FE050, void, self, passthrough, value);
    gabi::call<void>(0x020FDE58, self, passthrough);
    self->mField0x18 = (f64)value, self->mFlags0x10 |= 0x20000000u;
}

VERIFY(0x020FE050, callAndSetFloatField_020FE050);
