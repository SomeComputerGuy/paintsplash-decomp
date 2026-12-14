#include "paintsplash.h"

struct Object0221114C {
    u8 _pad0x28[0x28];
    be<u32> mField0x28;
};

PAINTSPLASH_OFFSET(Object0221114C, mField0x28, 0x28);

static void addToField0x28ClampedTo200_0221114C(Object0221114C* self, u32 delta)
{
    PAINTSPLASH_FUNC(0x0221114C, void, self, delta);
    u32 value = self->mField0x28 + delta; u32 result = 0u;
    if ((s32)value >= 1) {
        result = value;
        if ((s32)value >= 201)
            result = 200u;
    }
    self->mField0x28 = result;
}

VERIFY(0x0221114C, addToField0x28ClampedTo200_0221114C);
