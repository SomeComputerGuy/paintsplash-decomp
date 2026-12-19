#include "paintsplash.h"
#include "g_globals.h"

struct Object02636B08 {
    be<u8> mField0x0;
    u8 _pad0x1[3];
    be<f32> mFloatFields0x4[4];
};

PAINTSPLASH_OFFSET(Object02636B08, mField0x0, 0x0);
PAINTSPLASH_OFFSET(Object02636B08, mFloatFields0x4, 0x4);

static void initFloatFields_02636B08(Object02636B08* self)
{
    PAINTSPLASH_FUNC(0x02636B08, void, self);
    f32 value = g_10092784.get(); self->mField0x0 = 0;
    for (u32 index = 0u; index < 4u; ++index)
        self->mFloatFields0x4[index] = value;
}

VERIFY(0x02636B08, initFloatFields_02636B08);
