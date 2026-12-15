#include "paintsplash.h"

struct FirstField02320DFC {
    be<u32> mField0x0;
};

struct Object02320DFC {
    u8 _pad0x510[0x510];
    be<u32> mField0x510;
    u8 _pad0xC5C[0xC5C - 0x510 - 4];
    be<u32> mField0xC5C;
};

PAINTSPLASH_OFFSET(FirstField02320DFC, mField0x0, 0);
PAINTSPLASH_OFFSET(Object02320DFC, mField0x510, 0x510);
PAINTSPLASH_OFFSET(Object02320DFC, mField0xC5C, 0xC5C);

static u32 checkFieldsAndCall02320DCC_02320DFC(Object02320DFC* self)
{
    PAINTSPLASH_FUNC(0x02320DFC, u32, self);
    if (self->mField0x510 != 10u && ((self->mField0xC5C >> 6) & 1u) == 0u) return 0u;
    FirstField02320DFC* result = gabi::call<FirstField02320DFC*>(0x0231C030, self);
    if (result->mField0x0 != 3u) return 0u;
    if (gabi::call<u32>(0x02320DCC, self, 1u) == 0u) return 0u;
    return 1u;
}

VERIFY(0x02320DFC, checkFieldsAndCall02320DCC_02320DFC);
