#include "paintsplash.h"

struct Object02211198 {
    u8 _pad0x2C[0x2C];
    be<u32> mField0x2C;
};

PAINTSPLASH_OFFSET(Object02211198, mField0x2C, 0x2C);

static void addToField0x2CClampedTo200_02211198(Object02211198* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x02211198, void, self, delta);
    u32 value = self->mField0x2C + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 201)
            result = 200u;
    }
    self->mField0x2C = result;
}

VERIFY(0x02211198, addToField0x2CClampedTo200_02211198);
