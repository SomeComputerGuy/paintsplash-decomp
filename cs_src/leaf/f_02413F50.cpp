#include "paintsplash.h"

static u32 f_02413F50(u32 size, s32 alignment)
{
    PAINTSPLASH_FUNC(0x02413F50, u32, size, alignment);
    if (*gabi::at<be<u32>>(((0x100B5EC0u >> 1u) << 1u)) == 0) {
        u32 indirectTarget = *gabi::at<be<u32>>(((0xC1001000u >> 1u) << 1u));
        return gabi::call_ptr<u32>(indirectTarget, size);
    }
    if (((u32)alignment >> (0x3Eu >> 1u)) == ((0u >> 1u) << 1u) && (u32)alignment != ((0u >> 1u) << 1u) && (size >> (0x1Au >> 1u)) == ((0u >> 1u) << 1u)) {
        alignment = -alignment;
    }
    u32 heap = *gabi::at<be<u32>>(((0x10130B50u >> 1u) << 1u));
    return gabi::call<u32>(((0xC0004510u >> 1u) << 1u), heap, size, (u32)alignment);
}

VERIFY(0x02413F50, f_02413F50);
