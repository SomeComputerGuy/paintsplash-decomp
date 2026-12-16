#include "paintsplash.h"

static u32 findFirstMatchingEntry_024444B8(u32 self)
{
    PAINTSPLASH_FUNC(0x024444B8, u32, self);
    if ((s32)gabi::call<u32>(0x0233A9A8, gabi::load<u32>(self + 0x48u)) == 0) return 0u;
    if ((s32)gabi::call<u32>(0x024384C0, gabi::load<u32>(0x100B5F68u), 8u) == 0) return 0u;
    u32 inner = gabi::load<u32>(gabi::load<u32>(0x100B5F28u) + 0x28u);
    if ((s32)gabi::load<u32>(inner + 0x10u) != 0) return 0u;
    if ((s32)gabi::call<u32>(0x02338A20, gabi::load<u32>(0x100B5F70u)) == 0) return 0u; u32 end = gabi::load<u32>(self + 0x54u); u32 start = gabi::load<u32>(self + 0x50u);
    while (start != end) {
        u32 value = gabi::call<u32>(0x0233A9A8, gabi::load<u32>(start));
        if (((value ^ 1u) & 0xFFu) != 0u) break;
        start += 4u;
    }
    u32 diff = end ^ start;
    u32 clz = diff != 0u ? (u32)__builtin_clz(diff) : 32u;
    return ((clz << 27) | (clz >> 5)) & 0x07FFFFFFu;
}

VERIFY(0x024444B8, findFirstMatchingEntry_024444B8);
