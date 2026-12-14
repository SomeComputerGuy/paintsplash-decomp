#include "paintsplash.h"

struct Object0216C720 {
    u8 _pad0x448[0x448];
    be<u32> mField0x448;
    u8 _pad0x44C[0x471 - 0x44C];
    be<u8> mFlag0x471;
};

PAINTSPLASH_OFFSET(Object0216C720, mField0x448, 0x448);
PAINTSPLASH_OFFSET(Object0216C720, mFlag0x471, 0x471);

static u32 call0216A468WithField0x448IfFlag0x471Set_0216C720(Object0216C720* self, u32 arg4)
{
    PAINTSPLASH_FUNC(0x0216C720, u32, self, arg4);
    if (self->mFlag0x471 == 0) return 0;
    return gabi::call<u32>(0x0216A468, (u32)self->mField0x448, arg4);
}

VERIFY(0x0216C720, call0216A468WithField0x448IfFlag0x471Set_0216C720);
