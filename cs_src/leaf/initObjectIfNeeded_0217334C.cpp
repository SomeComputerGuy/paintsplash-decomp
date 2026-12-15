#include "paintsplash.h"

struct Object0217334C {
    u8 _pad0xC[0xC];
    be<u32> mField0xC;
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Object0217334C, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object0217334C, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Object0217334C, mField0x14, 0x14);

static void initObjectIfNeeded_0217334C(Object0217334C* self)
{
    PAINTSPLASH_FUNC(0x0217334C, void, self);
    if (gabi::call<u32>(0x0212F0E8, (u32)self->mField0xC) != 0u) return;
    if ((s32)gabi::call<u32>(0x02136E80) >= 0) {
        u32 source = self->mField0xC;
        gabi::call<void>(0x0212AB38, gabi::load<u32>(source + 0x7Cu), 0u, 13u, gabi::load<f32>(0x1001C7A0u), gabi::load<f32>(0x1001C7A4u));
    }
    self->mField0x10 = 2u, self->mField0x14 = 0u;
}

VERIFY(0x0217334C, initObjectIfNeeded_0217334C);
