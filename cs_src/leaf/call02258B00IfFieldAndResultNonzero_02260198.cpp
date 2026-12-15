#include "paintsplash.h"

struct Object02260198 {
    u8 _pad0x92C[0x92C];
    be<u32> mField0x92C;
};

PAINTSPLASH_OFFSET(Object02260198, mField0x92C, 0x92C);

static void call02258B00IfFieldAndResultNonzero_02260198(Object02260198* self)
{
    PAINTSPLASH_FUNC(0x02260198, void, self);
    if (self->mField0x92C == 0u) return;
    u32 result = gabi::call<u32>(0x0225E4B0);
    if (result == 0u) return;
    gabi::call<void>(0x02258B00, static_cast<u32>(self->mField0x92C), result);
}

VERIFY(0x02260198, call02258B00IfFieldAndResultNonzero_02260198);
