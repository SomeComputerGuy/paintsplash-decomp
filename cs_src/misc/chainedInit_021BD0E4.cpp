#include "paintsplash.h"

struct Chained021BD0E4 {
    u8 _opaque;
};

static u32 chainedInit_021BD0E4(Chained021BD0E4* self, u32 arg)
{
    PAINTSPLASH_FUNC(0x021BD0E4, u32, self, arg);
    u32 intermediate = gabi::call<u32>(0x02414A40u, reinterpret_cast<void*>(reinterpret_cast<u8*>(self) + 0x2BB8u));
    intermediate = gabi::call<u32>(0x02134BE0u, intermediate);
    intermediate = gabi::call<u32>(0x02166BECu, intermediate, 0u);
    return gabi::call<u32>(0x02160068u, intermediate, arg, 0u);
}

VERIFY(0x021BD0E4, chainedInit_021BD0E4);
