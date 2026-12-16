#include "paintsplash.h"

struct Object023359CC {
    u8 _pad0x2C[0x2C];
    be<u8> mField0x2C;
};

PAINTSPLASH_OFFSET(Object023359CC, mField0x2C, 0x2C);

static void callHandlerForObjectField0x2C_023359CC(Object023359CC* self, u32 value)
{
    PAINTSPLASH_FUNC(0x023359CC, void, self, value);
    if (self->mField0x2C == 0u) gabi::call<void>(0x0232C89C, value, 0u);
    else gabi::call<void>(0x0232C8A4, value, 0u);
    gabi::call<void>(0x02254928, self);
}

VERIFY(0x023359CC, callHandlerForObjectField0x2C_023359CC);
