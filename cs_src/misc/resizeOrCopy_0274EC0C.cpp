#include "paintsplash.h"

static u32 resizeOrCopy_0274EC0C(u32 dst, u32 size, s32 delta)
{
    PAINTSPLASH_FUNC(0x0274EC0C, u32, dst, size, delta);
    u32 effective = size == 0 ? 1u : size;
    u32 aligned = (effective + 3u) & 0xFFFFFFFCu;
    if (delta < 0) {
        return gabi::call<u32>(0x0274EB88, dst, aligned, 0u - (u32)delta);
    }
    return gabi::call<u32>(0x0274EAF4, dst, aligned, (u32)delta);
}

VERIFY(0x0274EC0C, resizeOrCopy_0274EC0C);
