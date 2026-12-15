#include "paintsplash.h"

static s32 findEntry_02164628(u32 base, u32 source)
{
    PAINTSPLASH_FUNC(0x02164628, s32, base, source);
    for (s32 idx = 0; idx < 0x43; idx++) {
        u32 entryEA = base + 0x1B8u + (u32)idx * 0x130u;
        if (gabi::call<u32>(0x0215F71C, entryEA) == 0)
            continue;
        u32 i = 0;
        while (true) {
            u8 first = gabi::load<u8>(entryEA + i), second = gabi::load<u8>(source + i);
            if (first != second)
                break;
            if (first == 0)
                return idx;
            i++;
        }
    }
    return -1;
}

VERIFY(0x02164628, findEntry_02164628);
