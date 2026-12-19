#include "paintsplash.h"
#include "g_globals.h"

static u32 initFlagAndCall02221DE0_02482C08(u32 self)
{
    PAINTSPLASH_FUNC(0x02482C08, u32, self);
    u32 flagged = gabi::call<u32>(0x0211CF98u, g_100B5F3C.get());
    gabi::store<u32>(flagged + 0x14u, 1u);
    u32 result = gabi::call<u32>(0x0211E564u, self);
    u32 value = gabi::call<u32>(0x02221DE0u, g_100B5F58.get(), result);
    return (u32)(s32)(s16)value;
}

VERIFY(0x02482C08, initFlagAndCall02221DE0_02482C08);
