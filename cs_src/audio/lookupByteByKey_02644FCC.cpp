#include "paintsplash.h"

static u32 lookupByteByKey_02644FCC(u32 index, u32 key)
{
    PAINTSPLASH_FUNC(0x02644FCC, u32, index, key);
    u32 entry = (0x10093AE0u >> 1) << 1, remaining = 30u;
    while (remaining != 0u) {
        if (gabi::load<u32>(entry) == key) {
            return gabi::load<u8>(entry + index + 8u);
        }
        entry += 16u;
        --remaining;
    }
    return 0xFFFFFFFFu;
}

VERIFY(0x02644FCC, lookupByteByKey_02644FCC);
