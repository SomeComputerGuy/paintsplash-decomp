#include "paintsplash.h"

static s32 compareWithCallback_0234A104(u32 first, u32 second, u32 third, u32 fourth)
{
    PAINTSPLASH_FUNC(0x0234A104, s32, first, second, third, fourth);
    s32 difference = (s32)(fourth - second);
    if (difference > 0) {
        s32 result = gabi::call<s32>(0x0234A084, first, third, second);
        return result != 0 ? result : -1;
    }
    s32 result = gabi::call<s32>(0x0234A084, first, third, fourth);
    if (difference >= 0)
        return result;
    return result != 0 ? result : 1;
}

VERIFY(0x0234A104, compareWithCallback_0234A104);
