#include "paintsplash.h"

static u32 run025780C4(u32 self)
{
    PAINTSPLASH_FUNC(0x025780C4, u32, self);
    u32 found = 0;
    u32 remaining = 4;
    u32 index = 0;
    do {
        found = gabi::call<u32>(0x02318160u, gabi::load<u32>(0x100B5F08u), index); if (found != 0u) break;
        --remaining;
        ++index;
    } while (remaining != 0u);
    u32 holder = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    if ((gabi::load<u32>(holder + 0x68u) & 0x80000000u) != 0u) {
        u32 value = gabi::call<u32>(0x02317DACu, found);
        gabi::call<void>(0x02313D8Cu, value, 1u);
        value = gabi::call<u32>(0x02317DB4u, found);
        gabi::call<void>(0x02313D8Cu, value, self);
    }
    u32 result = gabi::call<u32>(0x02314D50u, found, 0u);
    u32 second = gabi::call<u32>(0x0211CF98u, gabi::load<u32>(0x100B5F3Cu));
    gabi::store<u32>(second + 0x14u, result);
    return second;
}

VERIFY(0x025780C4, run025780C4);
