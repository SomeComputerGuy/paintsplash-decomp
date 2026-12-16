#include "paintsplash.h"

struct Reset0216EAD8 {
    u8 _pad0x10[0x10];
    be<u32> mField0x10;
    be<u32> mField0x14;
};

PAINTSPLASH_OFFSET(Reset0216EAD8, mField0x10, 0x10);
PAINTSPLASH_OFFSET(Reset0216EAD8, mField0x14, 0x14);

static void resetGlobals_0216EAD8(Reset0216EAD8* self)
{
    PAINTSPLASH_FUNC(0x0216EAD8, void, self);
    gabi::call<void>(0x021302F0, self);
    u32 value = 0u;
    u32 addr = 0x100D69D0u;
    gabi::store<u8>(addr, (u8)value);
    addr += 1u;
    gabi::store<u8>(addr, (u8)value);
    addr += 1u;
    gabi::store<u8>(addr, (u8)value);
    value = 1u;
    self->mField0x10 = value;
    value = 0u;
    self->mField0x14 = value;
}

VERIFY(0x0216EAD8, resetGlobals_0216EAD8);
