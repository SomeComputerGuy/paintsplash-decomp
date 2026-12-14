#include "paintsplash.h"

struct Ratio022F83D4 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
    u8 _pad0x14[0x14];
    be<u32> mField0x3C;
};

PAINTSPLASH_OFFSET(Ratio022F83D4, mField0x24, 0x24);
PAINTSPLASH_OFFSET(Ratio022F83D4, mField0x3C, 0x3C);

static f32 floatRatioField0x24OverField0x3C_022F83D4(Ratio022F83D4* self)
{
    PAINTSPLASH_FUNC(0x022F83D4, f32, self);
    return gabi::fdivs_ppc((f32)(f64)self->mField0x24, (f32)(f64)self->mField0x3C);
}

VERIFY(0x022F83D4, floatRatioField0x24OverField0x3C_022F83D4);
