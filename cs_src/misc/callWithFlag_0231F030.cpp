#include "paintsplash.h"

struct Object0231F030 {
    u8 _pad0xAF0[0xAF0];
    be<u8> mField0xAF0;
};

PAINTSPLASH_OFFSET(Object0231F030, mField0xAF0, 0xAF0);

static void callWithFlag_0231F030(Object0231F030* self)
{
    PAINTSPLASH_FUNC(0x0231F030, void, self);
    u32 flag = (u32)self->mField0xAF0 != 0 ? 1u : 0u;
    u32 result = gabi::call<u32>(0x02264DE4u, self);
    gabi::call<void>(0x022524A4u, result, 0x200000u, flag);
}

VERIFY(0x0231F030, callWithFlag_0231F030);
