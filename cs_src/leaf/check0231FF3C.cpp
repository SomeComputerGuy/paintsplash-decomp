#include "paintsplash.h"

struct Object0231FF3C {
    u8 _pad0x510[0x510];
    be<u32> mField0x510;
    u8 _pad0x514[0x97C - 0x514];
    be<u32> mField0x97C;
};

PAINTSPLASH_OFFSET(Object0231FF3C, mField0x510, 0x510);
PAINTSPLASH_OFFSET(Object0231FF3C, mField0x97C, 0x97C);

static u32 check0231FF3C(Object0231FF3C* self, u32 arg2)
{
    PAINTSPLASH_FUNC(0x0231FF3C, u32, self, arg2);
    if (((self->mField0x97C.get() >> 5) & 1u) == 0u) return 0;
    if (gabi::call<u32>(0x0231FD88u, self, arg2) == 0u) return 0;
    if ((s32)self->mField0x510.get() == 18) {
        u32 result = gabi::call<u32>(0x0231FF2Cu, self);
        if ((s32)gabi::load<u32>(result) != 4) return 0;
    } else {
        u32 result = gabi::call<u32>(0x0231FF34u, self);
        if ((s32)gabi::load<u32>(result) != 2) return 0;
    }
    return 1;
}

VERIFY(0x0231FF3C, check0231FF3C);
