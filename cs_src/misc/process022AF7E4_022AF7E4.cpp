#include "paintsplash.h"

static u32 process022AF7E4_022AF7E4(u32 kind)
{
    PAINTSPLASH_FUNC(0x022AF7E4, u32, kind);
    if (kind == 0) {
        u32 ptr = gabi::call<u32>(0x02413DAC, 0x74u);
        if (ptr != 0) {
            return gabi::call<u32>(0x022AEDB0, ptr);
        }
        return ptr;
    }
    if (kind == 1) {
        u32 ptr = gabi::call<u32>(0x02413DAC, 0xA4u);
        if (ptr != 0) {
            return gabi::call<u32>(0x022AF13C, ptr);
        }
        return ptr;
    }
    if (kind == 2) {
        u32 ptr = gabi::call<u32>(0x02413DAC, 0x74u);
        if (ptr != 0) {
            return gabi::call<u32>(0x022AF650, ptr);
        }
        return ptr;
    }
    return 0;
}

VERIFY(0x022AF7E4, process022AF7E4_022AF7E4);
