#include "paintsplash.h"

static u32 dispatch02024AE4(u32 argument0, u32 argument1, u32 argument2)
{
    PAINTSPLASH_FUNC(0x02024AE4, u32, argument0, argument1, argument2);
    u32 current = argument2;
    if (argument2 != 0) {
        current = gabi::call<u32>(0x02024988, argument2, argument1, argument0);
    }
    u32 resolved = gabi::call<u32>(0x0209E3CC, current);
    if ((s32)resolved == 0) {
        return resolved;
    }
    u32 signature = gabi::call_ptr<u32>(gabi::load<u32>(gabi::load<u32>(resolved) + 0x4Cu), resolved);
    if ((s32)signature == 3) {
        return gabi::call<u32>(0x02024A64, argument2, 2u);
    }
    return signature;
}

VERIFY(0x02024AE4, dispatch02024AE4);
