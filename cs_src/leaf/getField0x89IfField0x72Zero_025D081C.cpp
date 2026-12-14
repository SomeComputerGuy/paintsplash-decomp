#include "paintsplash.h"

struct Object025D081C {
    u8 _pad0x72[0x72];
    be<u8> mField0x72;
    u8 _pad0x16[0x16];
    be<u8> mField0x89;
};

PAINTSPLASH_OFFSET(Object025D081C, mField0x72, 0x72);
PAINTSPLASH_OFFSET(Object025D081C, mField0x89, 0x89);

static u32 getField0x89IfField0x72Zero_025D081C(Object025D081C* self)
{
    PAINTSPLASH_FUNC(0x025D081C, u32, self);
    if (self->mField0x72 == 0) return gabi::call<u32>(0x025DAC50, self);
    return self->mField0x89;
}

VERIFY(0x025D081C, getField0x89IfField0x72Zero_025D081C);
