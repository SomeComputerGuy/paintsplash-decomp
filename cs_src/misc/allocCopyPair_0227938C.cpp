#include "paintsplash.h"

struct Pair0227938C {
    u8 mBytes[8];
};

static u32 allocCopyPair_0227938C(Pair0227938C* destination, Pair0227938C* source)
{
    PAINTSPLASH_FUNC(0x0227938C, u32, destination, source);
    u32 result = gabi::ea(destination);
    if (result == 0u) {
        result = gabi::call<u32>(0x02413DAC, 8u);
        if (result == 0u) {
            return result;
        }
    }
    gabi::store<u32>(result, gabi::load<u32>(gabi::ea(source)));
    gabi::store<u32>(result + 4u, gabi::load<u32>(gabi::ea(source) + 4u));
    return result;
}

VERIFY(0x0227938C, allocCopyPair_0227938C);
