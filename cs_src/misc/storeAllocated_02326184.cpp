#include "paintsplash.h"

static s32 storeAllocated_02326184(u32 base, u32 arg1, u32 arg2, u32 arg3, f32 value)
{
    PAINTSPLASH_FUNC(0x02326184, s32, base, arg1, arg2, arg3, value);
    s32 index = gabi::call<s32>(0x02325C68u, base);
    if (index < 0) {
        return index;
    }
    u32 slot = base + ((u32)index << 2);
    u32 alloc = gabi::call<u32>(0x02413DACu, 0x68u);
    u32 stored = alloc;
    if (alloc != 0u) {
        stored = gabi::call<u32>(0x02325C94u, alloc);
    }
    u32 current = gabi::load<u32>(slot);
    if (current != stored) {
        gabi::call<void>(0x02325BC8u, current, 3u);
        gabi::store<u32>(slot, stored);
    }
    return gabi::call<s32>(0x02325D90u, stored, arg1, arg2, arg3, value);
}

VERIFY(0x02326184, storeAllocated_02326184);
