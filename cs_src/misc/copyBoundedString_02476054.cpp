#include "paintsplash.h"
#include "g_globals.h"

static void copyBoundedString_02476054()
{
    PAINTSPLASH_FUNC(0x02476054, void);
    u32 dstBase = g_100B5F54.get(), srcPtr = 0x1004E597u, dstPtr = dstBase + 0x574 - 1, remaining = 0x40;
    for (;;) {
        u8 byte = gabi::load<u8>(++srcPtr);
        gabi::store<u8>(++dstPtr, byte);
        if (byte == 0u) {
            u32 padEnd = dstPtr - 1 + remaining;
            while (dstPtr != padEnd) {
                gabi::store<u8>(++dstPtr, 0u);
            }
            break;
        }
        remaining -= 1;
        if (remaining == 0u) {
            break;
        }
    }
    u32 singleton = gabi::call<u32>(0x0211CF98, g_100B5F3C.get()), endPtr = dstPtr;
    gabi::store<u32>(singleton + 0x14 + endPtr - (dstBase + 0x5B3), 1u);
}

VERIFY(0x02476054, copyBoundedString_02476054);
