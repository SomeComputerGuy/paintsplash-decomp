#include "paintsplash.h"

static u32 lookupStatusCode_02709AA0(u32 first, u32 entry)
{
    PAINTSPLASH_FUNC(0x02709AA0, u32, first, entry);
    s32 status = (s32)gabi::call<u32>(0x02709314, entry);
    if (status == -2) {
        return 0xFF676984u;
    }
    if (status >= 0 || entry == 0u) {
        return 0xFF676985u;
    }
    u32 value = gabi::load<u32>(entry);
    u32 result = gabi::call<u32>(0x02709328, 9u, 0u, value);
    if (result != 0u) {
        return result;
    }
    if (first == 0u) {
        return 0xFF676984u;
    }
    return gabi::call<u32>(0x0270ADA4, entry, first);
}

VERIFY(0x02709AA0, lookupStatusCode_02709AA0);
