#include "paintsplash.h"

static u32 forwardThrough02255DA8AndSetFlag_025211C8(u32 source, u32 value, f32 floatValue)
{
    PAINTSPLASH_FUNC(0x025211C8, u32, source, value, floatValue);
    u32 mapped = gabi::call<u32>(0x0226DBCC, source);
    u32 result = gabi::call<u32>(0x02255DA8, mapped, value, floatValue);
    u32 flagObject = gabi::call<u32>(0x0211CF98, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(flagObject + 0x14u, 1u);
    return result;
}

VERIFY(0x025211C8, forwardThrough02255DA8AndSetFlag_025211C8);
