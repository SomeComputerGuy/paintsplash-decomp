#include "paintsplash.h"

struct Object02258974 {
    u8 _opaque;
};

static u32 hasNoFlagBits_02258974(Object02258974* self)
{
    PAINTSPLASH_FUNC(0x02258974, u32, self);
    if ((gabi::call<u32>(0x0226540C, self) & 0xC00u) == 0u) return 0u;
    if ((gabi::call<u32>(0x0226542C, self) & 0xC00u) == 0u) return 0u;
    return 1u;
}

VERIFY(0x02258974, hasNoFlagBits_02258974);
