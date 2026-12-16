#include "paintsplash.h"

static u32 allocZeroedTriple_022502C0(u32 pointer, u32 value)
{
    PAINTSPLASH_FUNC(0x022502C0, u32, pointer, value);
    u32 result = pointer;
    if (pointer == 0u) {
        result = gabi::call<u32>(0x02413DAC, 0xCu);
        if (result == 0u) {
            return result;
        }
    }
    gabi::store<u32>(result + 8u, value);
    gabi::store<u32>(result + 4u, 0u);
    gabi::store<u32>(result, 0u);
    return result;
}

VERIFY(0x022502C0, allocZeroedTriple_022502C0);
