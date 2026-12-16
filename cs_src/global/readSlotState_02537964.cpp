#include "paintsplash.h"

static u32 readSlotState_02537964()
{
    PAINTSPLASH_FUNC(0x02537964, u32);
    u32 first = gabi::load<u32>(0x10154438u), second = gabi::load<u32>(0x1015443Cu);
    if (first == 0u) return 0u; if (first == 2u || second == 2u) return 2u;
    return 1u;
}

VERIFY(0x02537964, readSlotState_02537964);
