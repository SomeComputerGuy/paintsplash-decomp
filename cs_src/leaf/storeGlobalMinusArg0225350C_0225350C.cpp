#include "paintsplash.h"

struct Object0225350C {
    u8 _pad0x30[0x30];
    be<f32> mValue0x30;
};

PAINTSPLASH_OFFSET(Object0225350C, mValue0x30, 0x30);

static void storeGlobalMinusArg0225350C_0225350C(Object0225350C* self, f32 value)
{
    PAINTSPLASH_FUNC(0x0225350C, void, self, value);
    f32 result = gabi::fsubs_ppc(gabi::load<f32>(0x10029F78u), value);
    f32 clamped = gabi::call<f32>(0x02413A18, result);
    self->mValue0x30 = clamped;
}

VERIFY(0x0225350C, storeGlobalMinusArg0225350C_0225350C);
