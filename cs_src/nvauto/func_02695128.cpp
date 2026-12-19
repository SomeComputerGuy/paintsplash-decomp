#include "paintsplash.h"
#include "g_globals.h"

static s32 func_02695128(s32 arg0, s32 arg1)
{
    PAINTSPLASH_FUNC(0x02695128, s32, arg0, arg1);
    if ((u32)arg0 >= 1) {
        if ((u32)arg0 != 1) {
            if ((u32)arg0 >= 3) {
                if ((u32)arg0 != 3) {
                    if (arg1 != 1) {
                        return (s32)g_100B62E0.get();
                    }
                    return gabi::load<s32>(0x100B62E0u + 4);
                }
                return gabi::load<s32>(0x100B62E0u + 0x10);
            }
            return gabi::load<s32>(0x100B62E0u + 0xC);
        }
        if (arg1 != 0) {
            return gabi::load<s32>(0x100B62E0u + 8);
        }
        return gabi::load<s32>(0x100B62E0u + 4);
    }
    if (arg1 == 1) {
        return gabi::load<s32>(0x100B62E0u + 4);
    }
    return (s32)g_100B62E0.get();
}

VERIFY(0x02695128, func_02695128);
