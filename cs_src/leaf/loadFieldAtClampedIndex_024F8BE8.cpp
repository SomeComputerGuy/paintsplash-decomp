#include "paintsplash.h"
#include "g_globals.h"

static u32 loadFieldAtClampedIndex_024F8BE8(u32 object, s32 index)
{
    PAINTSPLASH_FUNC(0x024F8BE8, u32, object, index);
    u32 first = gabi::call<u32>(0x02414A40, object);
    u32 second = gabi::call<u32>(0x021348B0, first);
    u32 base = gabi::call<u32>(0x021B5718, second);
    s32 clamped = index;
    if (!(clamped < 10)) {
        clamped = 9;
    }
    u32 wordIndex = (u32)clamped;
    u32 offset = ((wordIndex << 2) | (wordIndex >> 30)) & 0xFFFFFFFCu;
    u32 result = gabi::load<u32>(base + offset + 0x1194u);
    u32 markedObject = gabi::call<u32>(0x0211CF98, g_100B5F3C.get());
    gabi::store<u32>(markedObject + 0x14u, 1u);
    return result;
}

VERIFY(0x024F8BE8, loadFieldAtClampedIndex_024F8BE8);
