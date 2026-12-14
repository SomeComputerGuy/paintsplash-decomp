#include "paintsplash.h"

struct Object021EB8E0 {
    u8 _pad0x18[0x18];
    be<u32> mField0x18;
    u8 _pad0x4[4];
    be<u32> mField0x20;
};

PAINTSPLASH_OFFSET(Object021EB8E0, mField0x18, 0x18);
PAINTSPLASH_OFFSET(Object021EB8E0, mField0x20, 0x20);

static void clearHalfwordsAndCall_021EB8E0(Object021EB8E0* self, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x021EB8E0, void, self, value, floatValue);
    if (self->mField0x18 == 0) return;
    gabi::store<u16>(self->mField0x20, 0); gabi::store<u16>(self->mField0x20 + 2u, 0); u32 field0x18 = self->mField0x18;
    gabi::call<void>(0x021EB674, self, field0x18, value, floatValue);
}

VERIFY(0x021EB8E0, clearHalfwordsAndCall_021EB8E0);
