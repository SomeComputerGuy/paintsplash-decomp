#include "paintsplash.h"
#include "g_globals.h"

static u32 loadAndZeroBuffer_0236F984(u32 self, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x0236F984, u32, self, arg2, arg3);
    if (self == 0u) {
        self = gabi::call<u32>(0x02413DAC, 8u);
        if (self == 0u) return self;
    }
    u32 globalPtr = g_100B5EC8.get();
    u32 result = gabi::call<u32>(0x02385160, globalPtr, arg2);
    u32 obj = gabi::load<u32>(result + 0x2E8u);
    s32 capacity = (s32)gabi::load<u32>(obj + 0x2Cu);
    u32 ptr = capacity == 0 ? 0u : obj + 0x2Cu + (u32)capacity;
    u32 bufInfo = gabi::call<u32>(0x026A11F0, ptr, arg3);
    gabi::store<u32>(self + 4u, bufInfo);
    u32 size = (u32)gabi::load<u8>(bufInfo) + (u32)gabi::load<u8>(bufInfo + 1u);
    u32 allocSize = (size << 2);
    u32 buf = gabi::call<u32>(0x02414110, allocSize, 4u);
    gabi::store<u32>(self, buf);
    u32 countPtr = gabi::load<u32>(self + 4u);
    u32 count = (u32)gabi::load<u8>(countPtr) + (u32)gabi::load<u8>(countPtr + 1u);
    if ((s32)count > 0) {
        u32 p = buf - 4u;
        do { count--; p += 4u; gabi::store<u32>(p, 0u); } while ((s32)count > 0);
    }
    return self;
}

VERIFY(0x0236F984, loadAndZeroBuffer_0236F984);
