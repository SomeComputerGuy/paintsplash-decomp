#include "paintsplash.h"
#include "g_globals.h"

static void func_02336880(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02336880, void, arg0, arg1);
    if (gabi::call<s32>(0x02334A9C, arg1) != 0) {
        gabi::call<s32>(0x022578A4, arg1);
        if (gabi::load<u32>(gabi::call<s32>(0x0231B9C8, arg1) + 0x54) >> 6 & 1) {
            goto block_7;
        }
    } else if (gabi::load<f32>(gabi::call<s32>(0x023210E8, arg1) + 4) < g_100384C8.get()) {
        gabi::call<s32>(0x0225793C, arg1);
        gabi::call<s32>(0x02327C54, arg1);
        if (gabi::load<u32>(gabi::call<s32>(0x0231B9C8, arg1) + 0x54) >> 6 & 1) {
            goto block_7;
        }
    } else {
        gabi::call<s32>(0x02257908, arg1);
        if (gabi::load<u32>(gabi::call<s32>(0x0231B9C8, arg1) + 0x54) >> 6 & 1) {
block_7:
            gabi::call<s32>(0x0232D8D8, arg1);
        }
    }
}

VERIFY(0x02336880, func_02336880);
