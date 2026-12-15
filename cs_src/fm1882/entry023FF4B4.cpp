#include "paintsplash.h"

static void decomp023FF4B4(u32 base, u32 arg4, f32 argF1)
{
    PAINTSPLASH_FUNC(0x023FF4B4, void, base, arg4, argF1);
    u32 shifted = base + 0x420000;
    gabi::store<u32>(shifted - 0x666C, 0);
    u32 ring = shifted - 0x66AC;
    u32 header = ring - 0x20;
    u32 count = gabi::load<u32>(shifted - 0x66C8);
    if (count == 0)
        return;
    for (u32 idx = 0, offset = 0;;) {
        u32 elem = gabi::load<u32>(header) + idx * 0x380;
        u32 result = gabi::call<u32>(0x02410164, elem, arg4, 0u, argF1);
        if (result != 0) {
            u32 cur = gabi::load<u32>(ring + 0x40);
            u32 elems = gabi::load<u32>(header + (cur & 0u));
            gabi::store<u32>(ring + 0x40, cur + 1);
            gabi::store<u32>(ring + ((cur << 2) & 0xFFFFFFFCu), elems + offset);
            if (gabi::load<u32>(ring + 0x40) == 16)
                return;
        }
        u32 nextCount = gabi::load<u32>(header + 4);
        idx++;
        offset += 0x380;
        if (!(idx < nextCount))
            return;
    }
}

VERIFY(0x023FF4B4, decomp023FF4B4);
