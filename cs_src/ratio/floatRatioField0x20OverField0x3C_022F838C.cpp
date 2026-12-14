#include "paintsplash.h"

struct Ratio022F838C {
    u8 _pad0x20[0x20];
    be<u32> mField0x20;
    u8 _pad0x18[0x18];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Ratio022F838C, mField0x20, 0x20);
PAINTSPLASH_OFFSET(Ratio022F838C, mField0x3C, 0x3C);

static f32 floatRatioField0x20OverField0x3C_022F838C(Ratio022F838C* self)
{
    PAINTSPLASH_FUNC(0x022F838C, f32, self);
    return gabi::fdivs_ppc((f32)(f64)self->mField0x20, (f32)(f64)self->mField0x3C);
}

VERIFY(0x022F838C, floatRatioField0x20OverField0x3C_022F838C);
