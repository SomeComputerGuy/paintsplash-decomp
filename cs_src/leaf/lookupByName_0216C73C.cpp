#include "paintsplash.h"

struct Object0216C73C {
    u8 _pad0x448[0x448];
    be<u32> mField0x448;
    u8 _pad0x44C[0x471 - 0x44C];
    be<u8> mField0x471;
};

PAINTSPLASH_OFFSET(Object0216C73C, mField0x448, 0x448);
PAINTSPLASH_OFFSET(Object0216C73C, mField0x471, 0x471);

static u32 lookupByName_0216C73C(Object0216C73C* self, const char* name)
{
    PAINTSPLASH_FUNC(0x0216C73C, u32, self, name);
    if (self->mField0x471 == 0) return 0u;
    return gabi::call<u32>(0x0216A4E8, (u32)self->mField0x448, gabi::ea(name));
}

VERIFY(0x0216C73C, lookupByName_0216C73C);
