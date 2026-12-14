#include "paintsplash.h"

struct Object025EC190 {
    u8 _pad0x1910[0x1910];
    be<u32> mField0x1910;
};

PAINTSPLASH_OFFSET(Object025EC190, mField0x1910, 0x1910);

static u32 testField0x1910_025EC190(Object025EC190* self)
{
    PAINTSPLASH_FUNC(0x025EC190, u32, self);
    u32 value = self->mField0x1910.get();
    if (value == 0u || value == 14u)
        return 0u;
    return 1u;
}

VERIFY(0x025EC190, testField0x1910_025EC190);
