#include "paintsplash.h"
static constexpr u32 kGlobalSlot0219ED98 = 0x100B5F44u;
static constexpr u32 kInnerOffset0219ED98 = 0x668u;

static u32 checkGlobalObjectForAny_0219ED98()
{
    PAINTSPLASH_FUNC(0x0219ED98, u32);
    u32 globalObject = gabi::load<u32>(kGlobalSlot0219ED98); u32 result = gabi::call<u32>(0x02188714, globalObject);
    if (result != 0u)
        return 1u;
    u32 inner = gabi::call<u32>(0x02429260, globalObject + kInnerOffset0219ED98);
    return inner == 0u ? 0u : 1u;
}

VERIFY(0x0219ED98, checkGlobalObjectForAny_0219ED98);
