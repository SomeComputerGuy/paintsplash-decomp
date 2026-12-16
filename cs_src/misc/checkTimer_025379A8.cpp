#include "paintsplash.h"

static u32 checkTimer_025379A8(f32 limit)
{
    PAINTSPLASH_FUNC(0x025379A8, u32, limit);
    u32 holder;
    u32 state;
    u32 res;
    u64 ticks;
    u32 high;
    u32 low;
    u32 info;
    f32 scaled;
    f32 finalValue;
    (holder = *gabi::at<be<u32>>(0x100B5F3Cu), state = gabi::call<u32>(0x0211CF98, holder), gabi::store<u32>(state + 0x14, 1), res = gabi::call<u32>(0x02537964));
    if ((s32)res != 1) {
        return 0;
    }
    (ticks = (((u64)gabi::load<u32>(0x10154428u)) << 32) | gabi::load<u32>(0x1015442Cu), high = (u32)((ticks * 1000ull) >> 32), low = (u32)(ticks * 1000ull), info = gabi::call<u32>(0xC0004690, 1u), scaled = gabi::call<f32>(0x0274E044, high, low, 0u, gabi::load<u32>(info) >> 2), finalValue = gabi::call<f32>(0x0274D90C, scaled));
    return (finalValue < limit) ? 0u : 1u;
}

VERIFY(0x025379A8, checkTimer_025379A8);
