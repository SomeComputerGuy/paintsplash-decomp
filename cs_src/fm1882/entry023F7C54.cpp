#include "paintsplash.h"

static u32 decomp023F7C54(u32 base, u32 arg4)
{
    PAINTSPLASH_FUNC(0x023F7C54, u32, base, arg4);
    u32 shifted = base + 0x420000;
    if (gabi::load<u8>(shifted - 0x66C0) != 0)
        return 0;
    u32 header = shifted - 0x66CC;
    u32 count = gabi::load<u32>(shifted - 0x66C8);
    if (count == 0)
        return 0;
    for (u32 idx = 0, offset = 0;;) {
        u32 elem = gabi::load<u32>(header) + offset;
        if (gabi::call<u32>(0x0240FAC8, elem) != 0) {
            u32 byteVal = (u32)gabi::load<u8>(gabi::load<u32>(header) + offset + 0x2CA);
            if (byteVal == arg4)
                return 1;
        }
        u32 nextCount = gabi::load<u32>(header + 4);
        idx++;
        offset += 0x380;
        if (!(idx < nextCount))
            break;
    }
    return 0;
}

VERIFY(0x023F7C54, decomp023F7C54);
