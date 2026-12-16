#include "paintsplash.h"

static u32 allocAndStoreBytes_0224458C(u32 pointer, u32 value)
{
    PAINTSPLASH_FUNC(0x0224458C, u32, pointer, value);
    u32 result = pointer;
    if (pointer == 0u) {
        result = gabi::call<u32>(0x02413DAC, 0x34u);
        if (result == 0u) {
            return result;
        }
    }
    gabi::store<u8>(result, (u8)value);
    gabi::store<u8>(result + 1u, (u8)1u);
    return gabi::call<u32>(0x02244538, result);
}

VERIFY(0x0224458C, allocAndStoreBytes_0224458C);
