#include "paintsplash.h"

struct Object02211124 {
    u8 _pad0x24[0x24];
    be<u32> mField0x24;
};

PAINTSPLASH_OFFSET(Object02211124, mField0x24, 0x24);

static void addToField0x24ClampedTo10000_02211124(Object02211124* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x02211124, void, self, delta);
    u32 value = self->mField0x24 + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 10001)
            result = 10000u;
    }
    self->mField0x24 = result;
}

VERIFY(0x02211124, addToField0x24ClampedTo10000_02211124);
