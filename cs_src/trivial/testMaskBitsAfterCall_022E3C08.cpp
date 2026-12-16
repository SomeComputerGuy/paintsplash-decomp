#include "paintsplash.h"

struct Object022E3C08 {
    be<u32> mField0x00;
};

PAINTSPLASH_OFFSET(Object022E3C08, mField0x00, 0x00);

static u32 testMaskBitsAfterCall022E3C08(u32 unused, void* arg)
{
    PAINTSPLASH_FUNC(0x022E3C08, u32, unused, arg);
    Object022E3C08* obj = gabi::call<Object022E3C08*>(0x0231FED4, arg);
    u32 masked = (u32)obj->mField0x00 & 0x86u;
    u32 shifted = masked - 1u;
    return ~shifted + masked + (masked != 0 ? 1u : 0u);
}

VERIFY(0x022E3C08, testMaskBitsAfterCall022E3C08);
