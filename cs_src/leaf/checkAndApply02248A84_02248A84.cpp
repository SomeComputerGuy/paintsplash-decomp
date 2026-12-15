#include "paintsplash.h"

static u32 checkAndApply02248A84(u32 arg1, u32 arg2, u32 arg3)
{
    PAINTSPLASH_FUNC(0x02248A84, u32, arg1, arg2, arg3);
    u32 linked = gabi::call<u32>(0x02247770, arg1, arg2, arg3);
    if (linked == 0) return 0;
    u32 flags = gabi::call<u32>(0x0228553C, linked);
    u32 check = gabi::call<u32>(0x02247C64, arg2, linked);
    u32 mask = check == 0 ? 1u : 0x10u;
    if ((flags & mask) != mask) return 0;
    gabi::call<void>(0x02247EA8, arg1, arg2, linked);
    return 1;
}

VERIFY(0x02248A84, checkAndApply02248A84);
