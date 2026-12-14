#include "paintsplash.h"

struct Object02288950 {
    u8 _pad0xC[0xC];
    be<f32> mField0xC;
    be<f32> mField0x10;
};

PAINTSPLASH_OPAQUE(OtherObject02288950);

PAINTSPLASH_OFFSET(Object02288950, mField0xC, 0xC);
PAINTSPLASH_OFFSET(Object02288950, mField0x10, 0x10);

static u32 call021E30A8WithFloatFields_02288950(Object02288950* self, OtherObject02288950* other)
{
    PAINTSPLASH_FUNC(0x02288950, u32, self, other);
    return gabi::call<u32>(0x021E30A8, other, self, self->mField0xC.get(), self->mField0x10.get());
}

VERIFY(0x02288950, call021E30A8WithFloatFields_02288950);
