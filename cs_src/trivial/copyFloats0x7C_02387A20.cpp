#include "paintsplash.h"

struct Object02387A20 {
    u8 _pad0x7C[0x7C];
    be<f32> mField0x7C;
    be<f32> mField0x80;
    be<f32> mField0x84;
};

PAINTSPLASH_OFFSET(Object02387A20, mField0x7C, 0x7C);
PAINTSPLASH_OFFSET(Object02387A20, mField0x80, 0x80);
PAINTSPLASH_OFFSET(Object02387A20, mField0x84, 0x84);

static void copyFloats0x7C_02387A20(Object02387A20* self, f32* firstOut, f32* secondOut, f32* thirdOut)
{
    PAINTSPLASH_FUNC(0x02387A20, void, self, firstOut, secondOut, thirdOut);
    gabi::store<f32>(gabi::ea(firstOut), self->mField0x7C), gabi::store<f32>(gabi::ea(secondOut), self->mField0x80), gabi::store<f32>(gabi::ea(thirdOut), self->mField0x84);
}

VERIFY(0x02387A20, copyFloats0x7C_02387A20);
